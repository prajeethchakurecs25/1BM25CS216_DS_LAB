/* Lab Program 6.1: Singly Linked List - Sort, Reverse, Concatenate two lists */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

void create(struct node **head)
{
    int n, i, x;
    struct node *temp, *p;
    *head = NULL;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &x);
        temp = (struct node *)malloc(sizeof(struct node));
        temp->data = x;
        temp->next = NULL;
        if (*head == NULL)
            *head = temp;
        else {
            for (p = *head; p->next != NULL; p = p->next);
            p->next = temp;
        }
    }
}

void sort(struct node *head)
{
    struct node *i, *j;
    int t;
    for (i = head; i != NULL; i = i->next)
        for (j = i->next; j != NULL; j = j->next)
            if (i->data > j->data) {
                t = i->data;
                i->data = j->data;
                j->data = t;
            }
}

void reverse(struct node **head)
{
    struct node *prev = NULL, *cur = *head, *next;
    while (cur != NULL) {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    *head = prev;
}

void concat(struct node **l1, struct node **l2)
{
    struct node *p;
    if (*l1 == NULL) {
        *l1 = *l2;
        return;
    }
    for (p = *l1; p->next != NULL; p = p->next);
    p->next = *l2;
}

void display(struct node *head)
{
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    for (; head != NULL; head = head->next)
        printf("%d -> ", head->data);
    printf("NULL\n");
}

int main(void)
{
    struct node *l1 = NULL, *l2 = NULL;
    int choice;
    while (1) {
        printf("\n--- SLL: SORT / REVERSE / CONCATENATE ---\n");
        printf("1. Create list 1\n2. Create list 2\n3. Sort list 1\n4. Reverse list 1\n");
        printf("5. Concatenate list 2 to list 1\n6. Display both lists\n7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1: create(&l1); break;
            case 2: create(&l2); break;
            case 3: sort(l1); printf("List 1 sorted.\n"); break;
            case 4: reverse(&l1); printf("List 1 reversed.\n"); break;
            case 5: concat(&l1, &l2); l2 = NULL; printf("Lists concatenated.\n"); break;
            case 6: printf("List 1: "); display(l1);
                    printf("List 2: "); display(l2); break;
            case 7: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
