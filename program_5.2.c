/* Lab Program 5.2: Singly Linked List - Delete at a given position, Find middle node, Display */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;

void insert_end(void)
{
    int x;
    struct node *temp, *p;
    printf("Enter data: ");
    scanf("%d", &x);
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = x;
    temp->next = NULL;
    if (head == NULL)
        head = temp;
    else {
        for (p = head; p->next != NULL; p = p->next);
        p->next = temp;
    }
}

void delete_pos(void)
{
    int pos, i;
    struct node *p = head, *prev = NULL;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("Enter position to delete: ");
    scanf("%d", &pos);
    for (i = 1; i < pos && p != NULL; i++) {
        prev = p;
        p = p->next;
    }
    if (p == NULL || pos < 1) {
        printf("Invalid position!\n");
        return;
    }
    if (prev == NULL)
        head = p->next;
    else
        prev->next = p->next;
    printf("Deleted element: %d\n", p->data);
    free(p);
}

void middle(void)
{
    struct node *slow = head, *fast = head;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }
    printf("Middle element = %d\n", slow->data);
}

void display(void)
{
    struct node *p;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Linked List: ");
    for (p = head; p != NULL; p = p->next)
        printf("%d -> ", p->data);
    printf("NULL\n");
}

int main(void)
{
    int choice;
    while (1) {
        printf("\n--- SLL (DELETE AT POSITION / MIDDLE) ---\n");
        printf("1. Insert at end\n2. Delete at position\n3. Find middle element\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: insert_end(); break;
            case 2: delete_pos(); break;
            case 3: middle(); break;
            case 4: display(); break;
            case 5: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
