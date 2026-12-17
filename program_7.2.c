/* Lab Program 7.2: Doubly Linked List - Insert at front/end, Search, Display forward & backward */
#include <stdio.h>
#include <stdlib.h>

struct node {
    struct node *prev;
    int data;
    struct node *next;
};
struct node *head = NULL;

struct node *getnode(void)
{
    int x;
    struct node *t = (struct node *)malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &x);
    t->data = x;
    t->prev = t->next = NULL;
    return t;
}

void insert_front(void)
{
    struct node *t = getnode();
    t->next = head;
    if (head != NULL)
        head->prev = t;
    head = t;
}

void insert_end(void)
{
    struct node *t = getnode(), *p;
    if (head == NULL) {
        head = t;
        return;
    }
    for (p = head; p->next != NULL; p = p->next);
    p->next = t;
    t->prev = p;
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
    printf("Key %d not found.\n", key);
}

void display(void)
{
    struct node *p, *last = NULL;
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Forward : ");
    for (p = head; p != NULL; last = p, p = p->next)
        printf("%d ", p->data);
    printf("\nBackward: ");
    for (p = last; p != NULL; p = p->prev)
        printf("%d ", p->data);
    printf("\n");
}

int main(void)
{
    int choice;
    while (1) {
        printf("\n--- DLL (FRONT / END / SEARCH) ---\n");
        printf("1. Insert at front\n2. Insert at end\n3. Search\n4. Display forward & backward\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: insert_front(); break;
            case 2: insert_end(); break;
            case 3: search(); break;
            case 4: display(); break;
            case 5: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
