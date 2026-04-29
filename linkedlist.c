#include <stdio.h>
#include <stdlib.h>

// Structure Node
typedef struct Node {
    int data;
    struct Node *next;
} Node;

// Inserer au debut
void insertDebut(Node **head, int value) {
    Node *newNode = (Node*) malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = *head;
    *head = newNode;
}

// Inserer a la fin
void insertFin(Node **head, int value) {
    Node *newNode = (Node*) malloc(sizeof(Node));
    newNode->data = value;
    newNode->next = NULL;

    if (*head == NULL) {
        *head = newNode;
        return;
    }

    Node *temp = *head;
    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = newNode;
}

// Suppression en tete
void deleteDebut(Node **head) {
    if (*head == NULL) {
        printf("Liste vide !\n");
        return;
    }

    Node *temp = *head;
    *head = (*head)->next;
    free(temp);

    printf("Noeud supprime.\n");
}

// Affichage de la liste
void afficherListe(Node *head) {
    if (head == NULL) {
        printf("Liste vide.\n");
        return;
    }

    Node *temp = head;

    printf("\n===== LISTE =====\n");

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {
    Node *head = NULL;
    int choix, value;

    do {
        printf("\n===== MENU =====\n");
        printf("1. Insertion en tete\n");
        printf("2. Insertion en fin\n");
        printf("3. Suppression en tete\n");
        printf("4. Affichage de la liste\n");
        printf("5. Quitter\n");
        printf("Votre choix: ");
        scanf("%d", &choix);

        switch (choix) {
            case 1:
                printf("Valeur: ");
                scanf("%d", &value);
                insertDebut(&head, value);
                break;

            case 2:
                printf("Valeur: ");
                scanf("%d", &value);
                insertFin(&head, value);
                break;

            case 3:
                deleteDebut(&head);
                break;

            case 4:
                afficherListe(head);
                break;

            case 5:
                printf("Au revoir !\n");
                break;

            default:
                printf("Choix invalide !\n");
        }

    } while (choix != 5);

    return 0;
}
