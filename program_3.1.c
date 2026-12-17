/* Lab Program 3.1: Linear Queue of integers using an array - Insert, Delete, Display */
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = 0, rear = -1;

void insert(void)
{
    int item;
    if (rear == MAX - 1) {
        printf("Queue Overflow!\n");
        return;
    }
    printf("Enter the element to insert: ");
    scanf("%d", &item);
    queue[++rear] = item;
    printf("%d inserted into the queue.\n", item);
}

void delete(void)
{
    if (front > rear) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Deleted element: %d\n", queue[front++]);
    if (front > rear) {            /* reset when queue becomes empty */
        front = 0;
        rear = -1;
    }
}

void display(void)
{
    int i;
    if (front > rear) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Queue elements: ");
    for (i = front; i <= rear; i++)
        printf("%d ", queue[i]);
    printf("\n");
}

int main(void)
{
    int choice;
    while (1) {
        printf("\n--- QUEUE MENU ---\n");
        printf("1. Insert\n2. Delete\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
