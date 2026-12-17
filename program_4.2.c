/* Lab Program 4.2: Singly Linked List - Insert in sorted order, Search a key, Count nodes, Display */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;

void insert_sorted(void)
{
    int x;
    struct node *temp, *p;
    printf("Enter data: ");
    scanf("%d", &x);
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = x;
    if (head == NULL || x < head->data) {
        temp->next = head;
        head = temp;
        return;
    }
    for (p = head; p->next != NULL && p->next->data < x; p = p->next);
    temp->next = p->next;
    p->next = temp;
}

void search(void)
{
    int key, pos = 1;
    struct node *p;
    printf("Enter key to search: ");
    scanf("%d", &key);
    for (p = head; p != NULL; p = p->next, pos++)
        if (p->data == key) {
            printf("Key %d found at position %d.\n", key, pos);
            return;
        }
    printf("Key %d not found in the list.\n", key);
}

void count(void)
{
    int c = 0;
    struct node *p;
    for (p = head; p != NULL; p = p->next)
        c++;
    printf("Number of nodes = %d\n", c);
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
        printf("\n--- SLL (SORTED INSERT / SEARCH / COUNT) ---\n");
        printf("1. Insert in sorted order\n2. Search\n3. Count nodes\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: insert_sorted(); break;
            case 2: search(); break;
            case 3: count(); break;
            case 4: display(); break;
            case 5: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
