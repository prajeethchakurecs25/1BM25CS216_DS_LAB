/* Lab Program 3.2: Circular Queue of integers using an array - Insert, Delete, Display */
#include <stdio.h>
#define MAX 5

int cq[MAX];
int front = 0, rear = -1, count = 0;

void insert(void)
{
    int item;
    if (count == MAX) {
        printf("Queue Overflow!\n");
        return;
    }
    printf("Enter the element to insert: ");
    scanf("%d", &item);
    rear = (rear + 1) % MAX;
    cq[rear] = item;
    count++;
    printf("%d inserted into the circular queue.\n", item);
}

void delete(void)
{
    if (count == 0) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Deleted element: %d\n", cq[front]);
    front = (front + 1) % MAX;
    count--;
}

void display(void)
{
    int i, j;
    if (count == 0) {
        printf("Queue is Empty!\n");
        return;
    }
    printf("Circular Queue elements: ");
    for (i = 0, j = front; i < count; i++, j = (j + 1) % MAX)
        printf("%d ", cq[j]);
    printf("\n");
}

int main(void)
{
    int choice;
    while (1) {
        printf("\n--- CIRCULAR QUEUE MENU ---\n");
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
