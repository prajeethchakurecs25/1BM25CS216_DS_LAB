/* Lab Program 6.2: Singly Linked List to simulate Stack and Queue operations */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *stack = NULL;   /* insert/delete at front       */
struct node *queue = NULL;   /* insert at end, delete front  */

void push(void)
{
    int x;
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    printf("Enter element to push: ");
    scanf("%d", &x);
    temp->data = x;
    temp->next = stack;
    stack = temp;
}

void pop(void)
{
    struct node *temp;
    if (stack == NULL) {
        printf("Stack Underflow!\n");
        return;
    }
    temp = stack;
    stack = stack->next;
    printf("Popped element: %d\n", temp->data);
    free(temp);
}

void enqueue(void)
{
    int x;
    struct node *temp = (struct node *)malloc(sizeof(struct node)), *p;
    printf("Enter element to enqueue: ");
    scanf("%d", &x);
    temp->data = x;
    temp->next = NULL;
    if (queue == NULL)
        queue = temp;
    else {
        for (p = queue; p->next != NULL; p = p->next);
        p->next = temp;
    }
}

void dequeue(void)
{
    struct node *temp;
    if (queue == NULL) {
        printf("Queue is Empty!\n");
        return;
    }
    temp = queue;
    queue = queue->next;
    printf("Dequeued element: %d\n", temp->data);
    free(temp);
}

void display(struct node *head, const char *name)
{
    if (head == NULL) {
        printf("%s is empty.\n", name);
        return;
    }
    printf("%s: ", name);
    for (; head != NULL; head = head->next)
        printf("%d ", head->data);
    printf("\n");
}

int main(void)
{
    int choice;
    while (1) {
        printf("\n--- STACK & QUEUE USING SLL ---\n");
        printf("1. Push\n2. Pop\n3. Display Stack\n");
        printf("4. Enqueue\n5. Dequeue\n6. Display Queue\n7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(stack, "Stack (top first)"); break;
            case 4: enqueue(); break;
            case 5: dequeue(); break;
            case 6: display(queue, "Queue (front first)"); break;
            case 7: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
