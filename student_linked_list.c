#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Define the student structure
struct Student {
    char name[50];
    int rollNumber;
    float marks;
    struct Student* next;
};

// Function to create a new student node
struct Student* createStudent(char* name, int rollNumber, float marks) {
    struct Student* newStudent = (struct Student*)malloc(sizeof(struct Student));
    strcpy(newStudent->name, name);
    newStudent->rollNumber = rollNumber;
    newStudent->marks = marks;
    newStudent->next = NULL;
    return newStudent;
}

// Function to insert a student at the end of the linked list
void insertStudent(struct Student** head, char* name, int rollNumber, float marks) {
    struct Student* newStudent = createStudent(name, rollNumber, marks);
    if (*head == NULL) {
        *head = newStudent;
    } else {
        struct Student* temp = *head;
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newStudent;
    }
}

// Function to display the linked list
void displayStudents(struct Student* head) {
    printf("Student List:\n");
    while (head != NULL) {
        printf("Name: %s, Roll Number: %d, Marks: %.2f\n", head->name, head->rollNumber, head->marks);
        head = head->next;
    }
}

int main() {
    struct Student* head = NULL;

    // Insert some sample students
    insertStudent(&head, "Alice", 1, 85.5);
    insertStudent(&head, "Bob", 2, 90.0);
    insertStudent(&head, "Charlie", 3, 78.5);

    // Display the student list
    displayStudents(head);

    // Free the memory
    struct Student* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
    return 0;
}