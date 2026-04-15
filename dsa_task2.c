#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* insert(struct Node* root, int val) {
    if (!root) {
        struct Node* n = malloc(sizeof(struct Node));
        n->data = val;
        n->left = n->right = NULL;
        return n;
    }
    if (val < root->data)
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val);
    return root;
}

int search(struct Node* root, int key) {
    if (!root) return 0;
    if (root->data == key) return 1;
    if (key < root->data)
        return search(root->left, key);
    return search(root->right, key);
}

void inorder(struct Node* root) {
    if (!root) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main() {
    struct Node* root = NULL;

    root = insert(root, 70);
    root = insert(root, 50);
    root = insert(root, 90);
    root = insert(root, 30);
    root = insert(root, 60);

    printf("Marks in sorted order:\n");
    inorder(root);

    int key = 60;
    if (search(root, key))
        printf("\nMark %d found", key);
    else
        printf("\nMark not found");

    return 0;
}
