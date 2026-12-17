/* Lab Program 5.1: Singly Linked List - Create, Delete (first / specified element / last), Display */
#include <stdio.h>
#include <stdlib.h>

struct node {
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
        temp->next = NULL;
        if (head == NULL)
            head = temp;
        else {
            for (p = head; p->next != NULL; p = p->next);
            p->next = temp;
        }
    }
}

void delete_first(void)
{
    struct node *temp;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    temp = head;
    head = head->next;
    printf("Deleted first element: %d\n", temp->data);
    free(temp);
}

void delete_last(void)
{
    struct node *p, *prev = NULL;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    for (p = head; p->next != NULL; prev = p, p = p->next);
    if (prev == NULL)
        head = NULL;
    else
        prev->next = NULL;
    printf("Deleted last element: %d\n", p->data);
    free(p);
}

void delete_element(void)
{
    int key;
    struct node *p, *prev = NULL;
    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }
    printf("Enter the element to delete: ");
    scanf("%d", &key);
    for (p = head; p != NULL && p->data != key; prev = p, p = p->next);
    if (p == NULL) {
        printf("Element %d not found!\n", key);
        return;
    }
    if (prev == NULL)
        head = p->next;
    else
        prev->next = p->next;
    printf("Deleted element: %d\n", p->data);
    free(p);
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
        printf("\n--- SLL DELETION MENU ---\n");
        printf("1. Create\n2. Delete first element\n3. Delete specified element\n");
        printf("4. Delete last element\n5. Display\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: create(); break;
            case 2: delete_first(); break;
            case 3: delete_element(); break;
            case 4: delete_last(); break;
            case 5: display(); break;
            case 6: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
