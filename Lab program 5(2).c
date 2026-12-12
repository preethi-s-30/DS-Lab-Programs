#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *top = NULL;
struct node *front = NULL;
struct node *rear = NULL;

void push()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = top;
    top = newnode;

    printf("Element pushed successfully\n");
}

void pop()
{
    struct node *temp;

    if(top == NULL)
    {
        printf("Stack is Empty\n");
    }
    else
    {
        temp = top;
        printf("Deleted element: %d\n", temp->data);
        top = top->next;
        free(temp);
    }
}

void displayStack()
{
    struct node *temp = top;

    if(top == NULL)
    {
        printf("Stack is Empty\n");
        return;
    }

    printf("Stack elements: ");

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

void enqueue()
{
    struct node *newnode;

    newnode = (struct node*)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if(front == NULL)
    {
        front = rear = newnode;
    }
    else
    {
        rear->next = newnode;
        rear = newnode;
    }

    printf("Element inserted successfully\n");
}

void dequeue()
{
    struct node *temp;

    if(front == NULL)
    {
        printf("Queue is Empty\n");
    }
    else
    {
        temp = front;
        printf("Deleted element: %d\n", temp->data);

        front = front->next;

        if(front == NULL)
            rear = NULL;

        free(temp);
    }
}

void displayQueue()
{
    struct node *temp = front;

    if(front == NULL)
    {
        printf("Queue is Empty\n");
        return;
    }

    printf("Queue elements: ");

    while(temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

int main()
{
    int choice, ch;

    while(1)
    {
        printf("\n--- MAIN MENU ---\n");
        printf("1. Stack Operations\n");
        printf("2. Queue Operations\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                while(1)
                {
                    printf("\n--- STACK MENU ---\n");
                    printf("1. Push\n");
                    printf("2. Pop\n");
                    printf("3. Display\n");
                    printf("4. Back to Main Menu\n");

                    printf("Enter your choice: ");
                    scanf("%d", &ch);

                    switch(ch)
                    {
                        case 1: push();
                                break;

                        case 2: pop();
                                break;

                        case 3: displayStack();
                                break;

                        case 4: break;

                        default: printf("Invalid choice\n");
                    }

                    if(ch == 4)
                        break;
                }
                break;

            case 2:
                while(1)
                {
                    printf("\n--- QUEUE MENU ---\n");
                    printf("1. Enqueue\n");
                    printf("2. Dequeue\n");
                    printf("3. Display\n");
                    printf("4. Back to Main Menu\n");

                    printf("Enter your choice: ");
                    scanf("%d", &ch);

                    switch(ch)
                    {
                        case 1: enqueue();
                                break;

                        case 2: dequeue();
                                break;

                        case 3: displayQueue();
                                break;

                        case 4: break;

                        default: printf("Invalid choice\n");
                    }

                    if(ch == 4)
                        break;
                }
                break;

            case 3:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
