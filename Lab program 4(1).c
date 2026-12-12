#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

struct Node* head = NULL;

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

void createList() {
    int n, value;
    struct Node *newNode, *temp;

    printf("Enter the number of nodes to create: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Number of nodes must be greater than 0.\n");
        return;
    }

    head = NULL;

    for (int i = 1; i <= n; i++) {
        printf("Enter data for node %d: ", i);
        scanf("%d", &value);
        newNode = createNode(value);

        if (head == NULL) {
            head = newNode;
            temp = head;
        } else {
            temp->next = newNode;
            temp = temp->next;
        }
    }
    printf("Linked list created successfully.\n");
}

void insertAtFirst() {
    int value;
    printf("Enter data to insert at first position: ");
    scanf("%d", &value);

    struct Node* newNode = createNode(value);
    newNode->next = head;
    head = newNode;
    printf("%d inserted at the beginning.\n", value);
}

void insertAtEnd() {
    int value;
    printf("Enter data to insert at the end: ");
    scanf("%d", &value);

    struct Node* newNode = createNode(value);

    if (head == NULL) {
        head = newNode;
    } else {
        struct Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    printf("%d inserted at the end.\n", value);
}

void insertAtPosition() {
    int value, pos;
    printf("Enter the position to insert: ");
    scanf("%d", &pos);

    if (pos < 1) {
        printf("Invalid position! Position must be >= 1.\n");
        return;
    }

    printf("Enter data to insert: ");
    scanf("%d", &value);

    if (pos == 1) {
        struct Node* newNode = createNode(value);
        newNode->next = head;
        head = newNode;
        printf("%d inserted at position %d.\n", value, pos);
        return;
    }

    struct Node* temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Position out of range! List has fewer nodes.\n");
    } else {
        struct Node* newNode = createNode(value);
        newNode->next = temp->next;
        temp->next = newNode;
        printf("%d inserted at position %d.\n", value, pos);
    }
}

void display() {
    if (head == NULL) {
        printf("\nLinked list is empty!\n");
        return;
    }

    struct Node* temp = head;
    printf("\nLinked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- SINGLY LINKED LIST OPERATIONS ---\n");
        printf("1. Create Linked List\n");
        printf("2. Insert at First Position\n");
        printf("3. Insert at Any Position\n");
        printf("4. Insert at End\n");
        printf("5. Display List\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                createList();
                break;
            case 2:
                insertAtFirst();
                break;
            case 3:
                insertAtPosition();
                break;
            case 4:
                insertAtEnd();
                break;
            case 5:
                display();
                break;
            case 6:
                exit(0);
            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}
