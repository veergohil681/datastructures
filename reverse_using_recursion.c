
#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node
struct Node {
    int data;
    struct Node *next;
};

// Function to reverse using loop
void reverse(struct Node **head) {

    // If list is empty
    if (*head == NULL) {
        printf("List is empty. Cannot reverse.\n");
        return;
    }


    struct Node *curr = *head;
    struct Node *prev = NULL;
    struct Node *next;
    while (curr != NULL) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    *head = prev;
}

struct Node* inverse(struct Node *curr, struct Node *prev) {
    if(curr == NULL ){
        return prev;
    }else{
        struct Node *next = curr->next;
        curr->next = prev;
        return inverse(next,curr);
    }
}

struct Node* find(struct Node *curr, int value){
    while(curr->next != NULL){
        if(curr->data == value){
            return curr;
        }
        curr = curr->next;
    }
}

struct Node* search(struct Node *curr, int value){
     printf("Searching %d at %p with % d:\n", value , curr , curr->data );
    if(curr == NULL ){
        return NULL;
    }else{
        if(curr->data == value){
            return curr;
        }else{
            return search(curr->next, value);
        }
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
    struct Node *found ;
    //found = find(head,30);
    //printf("Found %d at  %p:\n", found->data,found);

    int key = 40;
    // found = search(head,key);
    //printf("Searched %d at  %p:\n", key,found);


    // reversing using loop
    printf("Reversing:\n");
    reverse(&head);
    printList(head);

    // reversing using recursion
    printf("Recursion Reversing:\n");
    head = inverse(head,NULL);
    printList(head);

    return 0;
}
