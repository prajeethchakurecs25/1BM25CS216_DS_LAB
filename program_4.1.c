/* Lab Program 4.1: Singly Linked List - Create, Insert (first / any position / end), Display */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;

struct node *getnode(int x)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    n->data = x;
    n->next = NULL;
    return n;
}

void create(void)
{
    int n, i, x;
    struct node *temp, *p;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &x);
        temp = getnode(x);
        if (head == NULL)
            head = temp;
        else {
            for (p = head; p->next != NULL; p = p->next);
            p->next = temp;
        }
    }
}

void insert_first(void)
{
    int x;
    struct node *temp;
    printf("Enter data: ");
    scanf("%d", &x);
    temp = getnode(x);
    temp->next = head;
    head = temp;
}

void insert_end(void)
{
    int x;
    struct node *temp, *p;
    printf("Enter data: ");
    scanf("%d", &x);
    temp = getnode(x);
    if (head == NULL) {
        head = temp;
        return;
    }
    for (p = head; p->next != NULL; p = p->next);
    p->next = temp;
}

void insert_pos(void)
{
    int x, pos, i;
    struct node *temp, *p = head;
    printf("Enter data: ");
    scanf("%d", &x);
    printf("Enter position: ");
    scanf("%d", &pos);
    if (pos == 1) {
        temp = getnode(x);
        temp->next = head;
        head = temp;
        return;
    }
    for (i = 1; i < pos - 1 && p != NULL; i++)
        p = p->next;
    if (p == NULL) {
        printf("Invalid position!\n");
        return;
    }
    temp = getnode(x);
    temp->next = p->next;
    p->next = temp;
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
        printf("\n--- SINGLY LINKED LIST MENU ---\n");
        printf("1. Create\n2. Insert at first position\n3. Insert at any position\n");
        printf("4. Insert at end\n5. Display\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: create(); break;
            case 2: insert_first(); break;
            case 3: insert_pos(); break;
            case 4: insert_end(); break;
            case 5: display(); break;
            case 6: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
