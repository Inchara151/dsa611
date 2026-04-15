#include <stdio.h>
#include <stdlib.h>


struct node {
    int data;
    struct node *left, *right;
};


struct node* create(int val) {
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = val;
    newnode->left = newnode->right = NULL;
    return newnode;
}


struct node* insert(struct node* root, int val) {
    if (root == NULL)
        return create(val);

    if (val < root->data)
        root->left = insert(root->left, val);
    else if (val > root->data)
        root->right = insert(root->right, val);

    return root;
}


struct node* findMin(struct node* root) {
    while (root->left != NULL)
        root = root->left;
    return root;
}


struct node* deleteNode(struct node* root, int val) {
    if (root == NULL)
        return root;

    if (val < root->data)
        root->left = deleteNode(root->left, val);
    else if (val > root->data)
        root->right = deleteNode(root->right, val);
    else {

        if (root->left == NULL && root->right == NULL) {
            free(root);
            return NULL;
        }

        else if (root->left == NULL) {
            struct node* temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL) {
            struct node* temp = root->left;
            free(root);
            return temp;
        }

        else {
            struct node* temp = findMin(root->right);
            root->data = temp->data;
            root->right = deleteNode(root->right, temp->data);
        }
    }
    return root;
}


void inorder(struct node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    int n, i, val, del;
    struct node* root = NULL;


    scanf("%d", &n);


    for (i = 0; i < n; i++) {
        scanf("%d", &val);
        root = insert(root, val);
    }


    scanf("%d", &val);
    root = insert(root, val);


    scanf("%d", &del);
    root = deleteNode(root, del);


    printf("Current File Index sorted in ascending order: ");
    inorder(root);

    return 0;
}

