/* Lab Program 7.1: Doubly Linked List - Create, Insert to left of a node, Delete by value, Display */
#include <stdio.h>
#include <stdlib.h>

struct node {
    struct node *prev;
    int data;
    struct node *next;
};
struct node *head = NULL;

void create(void)
{
    int n, i, x;
    struct node *temp, *p;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &x);
        temp = (struct node *)malloc(sizeof(struct node));
        temp->data = x;
        temp->prev = temp->next = NULL;
        if (head == NULL)
            head = temp;
        else {
            for (p = head; p->next != NULL; p = p->next);
            p->next = temp;
            temp->prev = p;
        }
    }
}

void insert_left(void)
{
    int key, x;
    struct node *p, *temp;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("Enter the value of the node to whose left a new node is inserted: ");
    scanf("%d", &key);
    for (p = head; p != NULL && p->data != key; p = p->next);
    if (p == NULL) {
        printf("Node with value %d not found!\n", key);
        return;
    }
    printf("Enter the new data: ");
    scanf("%d", &x);
    temp = (struct node *)malloc(sizeof(struct node));
    temp->data = x;
    temp->next = p;
    temp->prev = p->prev;
    if (p->prev != NULL)
        p->prev->next = temp;
    else
        head = temp;
    p->prev = temp;
    printf("%d inserted to the left of %d.\n", x, key);
}

void delete_value(void)
{
    int key;
    struct node *p;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("Enter the value to delete: ");
    scanf("%d", &key);
    for (p = head; p != NULL && p->data != key; p = p->next);
    if (p == NULL) {
        printf("Node with value %d not found!\n", key);
        return;
    }
    if (p->prev != NULL)
        p->prev->next = p->next;
    else
        head = p->next;
    if (p->next != NULL)
        p->next->prev = p->prev;
    printf("Deleted node with value %d.\n", p->data);
    free(p);
}

void display(void)
{
    struct node *p;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("DLL: NULL <-> ");
    for (p = head; p != NULL; p = p->next)
        printf("%d <-> ", p->data);
    printf("NULL\n");
}

int main(void)
{
    int choice;
    while (1) {
        printf("\n--- DOUBLY LINKED LIST MENU ---\n");
        printf("1. Create\n2. Insert to the left of a node\n3. Delete a node by value\n4. Display\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: create(); break;
            case 2: insert_left(); break;
            case 3: delete_value(); break;
            case 4: display(); break;
            case 5: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
