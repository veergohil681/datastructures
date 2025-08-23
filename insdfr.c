
#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node
struct Node {
    int data;
    struct Node *next;
};

// Function to insert a new node before the key value
void insdfr(struct Node **head, int val, int key) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = val;
    newNode->next = NULL;

    // If list is empty
    if (*head == NULL) {
        printf("List is empty. Cannot insert before key %d.\n", key);
        free(newNode);
        return;
    }

    // If the key is at the head
    if ((*head)->data == key) {
        newNode->next = *head;
        *head = newNode;
        return;
    }

    struct Node *curr = *head;
    while (curr->next != NULL && curr->next->data != key) {
        curr = curr->next;
    }

    if (curr->next == NULL) {
        printf("Key %d not found in the list.\n", key);
        free(newNode);
    } else {
        newNode->next = curr->next;
        curr->next = newNode;
    }
}

// Function to print the linked list
void printList(struct Node *head) {
    while (head != NULL) {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

// Function to add node at the end
void append(struct Node **head, int data) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node *last = *head;
    while (last->next != NULL)
        last = last->next;
    last->next = newNode;
}

// Example usage
int main() {
    struct Node *head = NULL;

    // Creating a linked list: 10 -> 20 -> 30 -> 40
    append(&head, 10);
    append(&head, 20);
    append(&head, 30);
    append(&head, 40);

    //append(&head, 30);

    printf("Original List:\n");
    printList(head);

    // Insert 25 before 30
    printf("Inserting 25 before 30:\n");
    insdfr(&head, 25, 30);
    printList(head);

    // Insert 5 before 10 (at the head)
    printf("Inserting 5 before 10:\n");
    insdfr(&head, 5, 10);
    printList(head);

    // Try inserting before a non-existing key
    printf("Trying to insert 15 before 100:\n");
    insdfr(&head, 15, 100);
    printList(head);

    return 0;
}
