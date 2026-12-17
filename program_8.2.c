/* Lab Program 8.2: BST - Search, Height, Count of nodes & leaves, Minimum and Maximum */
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
    return root;
}

int search(struct node *r, int key)
{
    if (r == NULL) return 0;
    if (key == r->data) return 1;
    return key < r->data ? search(r->left, key) : search(r->right, key);
}

int height(struct node *r)
{
    int l, h;
    if (r == NULL) return 0;
    l = height(r->left);
    h = height(r->right);
    return (l > h ? l : h) + 1;
}

int count(struct node *r)
{
    return r == NULL ? 0 : 1 + count(r->left) + count(r->right);
}

int leaves(struct node *r)
{
    if (r == NULL) return 0;
    if (r->left == NULL && r->right == NULL) return 1;
    return leaves(r->left) + leaves(r->right);
}

int main(void)
{
    struct node *root = NULL, *p;
    int choice, n, i, x;
    while (1) {
        printf("\n--- BST OPERATIONS ---\n");
        printf("1. Construct BST\n2. Search\n3. Height\n4. Count nodes & leaves\n5. Minimum & Maximum\n6. Exit\n");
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
            case 2:
                printf("Enter key to search: ");
                scanf("%d", &x);
                printf(search(root, x) ? "Key %d found in the BST.\n" : "Key %d NOT found in the BST.\n", x);
                break;
            case 3: printf("Height of the tree = %d\n", height(root)); break;
            case 4: printf("Total nodes = %d, Leaf nodes = %d\n", count(root), leaves(root)); break;
            case 5:
                if (root == NULL) { printf("Tree is empty.\n"); break; }
                for (p = root; p->left; p = p->left);
                printf("Minimum = %d\n", p->data);
                for (p = root; p->right; p = p->right);
                printf("Maximum = %d\n", p->data);
                break;
            case 6: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}
