/* Lab Program 1: Stack using an array - Push, Pop, Display */
#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

void push(void)
{
    int item;
    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot push.\n");
        return;
    }
    printf("Enter the element to push: ");
    scanf("%d", &item);
    stack[++top] = item;
    printf("%d pushed onto the stack.\n", item);
}

void pop(void)
{
    if (top == -1) {
        printf("Stack Underflow! Cannot pop.\n");
        return;
    }
    printf("Popped element: %d\n", stack[top--]);
}

void display(void)
{
    int i;
    if (top == -1) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack elements (top to bottom):\n");
    for (i = top; i >= 0; i--)
        printf("| %d |\n", stack[i]);
}

int main(void)
{
    int choice;
    while (1) {
        printf("\n--- STACK MENU ---\n");
        printf("1. Push\n2. Pop\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
