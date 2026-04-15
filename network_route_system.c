#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};


struct Node* createNode(int val) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = val;
    n->left = n->right = NULL;
    return n;
}


struct Node* insert(struct Node* root, int val) {
    if (val == -1) return root;   // handle invalid input

    if (root == NULL)
        return createNode(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);

    return root;
}

// Inorder Traversal (LEFT ROOT RIGHT)
void inorder(struct Node* root) {
    if (root == NULL) return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main() {
    int n;

    scanf("%d", &n);

    if (n == -1) {
        printf("Invalid input");
        return 0;
    }

    struct Node* root = NULL;

    int x;
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        root = insert(root, x);
    }

    int newID;
    scanf("%d", &newID);

    root = insert(root, newID);

    inorder(root);

    return 0;
}

