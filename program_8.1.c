/* Lab Program 8.1: Construct a Binary Search Tree, traverse (in/pre/post order) and display */
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
};

struct node *insert(struct node *root, int x)
{
    if (root == NULL) {
        root = (struct node *)malloc(sizeof(struct node));
        root->data = x;
        root->left = root->right = NULL;
    } else if (x < root->data)
        root->left = insert(root->left, x);
    else if (x > root->data)
        root->right = insert(root->right, x);
    else
        printf("Duplicate element %d ignored.\n", x);
    return root;
}

void inorder(struct node *r)
{
    if (r) { inorder(r->left); printf("%d ", r->data); inorder(r->right); }
}

void preorder(struct node *r)
{
    if (r) { printf("%d ", r->data); preorder(r->left); preorder(r->right); }
}

void postorder(struct node *r)
{
    if (r) { postorder(r->left); postorder(r->right); printf("%d ", r->data); }
}

int main(void)
{
    struct node *root = NULL;
    int choice, n, i, x;
    while (1) {
        printf("\n--- BINARY SEARCH TREE MENU ---\n");
        printf("1. Construct BST\n2. Inorder\n3. Preorder\n4. Postorder\n5. Display (all traversals)\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter number of elements: ");
                scanf("%d", &n);
                printf("Enter %d elements: ", n);
                for (i = 0; i < n; i++) {
                    scanf("%d", &x);
                    root = insert(root, x);
                }
                break;
            case 2: printf("Inorder  : "); inorder(root); printf("\n"); break;
            case 3: printf("Preorder : "); preorder(root); printf("\n"); break;
            case 4: printf("Postorder: "); postorder(root); printf("\n"); break;
            case 5:
                if (root == NULL) { printf("Tree is empty.\n"); break; }
                printf("Inorder  : "); inorder(root);
                printf("\nPreorder : "); preorder(root);
                printf("\nPostorder: "); postorder(root);
                printf("\n");
                break;
            case 6: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
