#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct Node* insert(struct Node* root, int value) {
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);

    return root;
}

void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct Node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct Node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

void display(struct Node* root, int space) {
    int i;
    if (root == NULL)
        return;

    space += 5;
    display(root->right, space);

    printf("\n");
    for (i = 5; i < space; i++)
        printf(" ");
    printf("%d\n", root->data);

    display(root->left, space);
}

int main() {
    struct Node* root = NULL;
    int values[] = {50, 30, 70, 20, 40, 60, 80};
    int n = sizeof(values) / sizeof(values[0]);
    int i;

    for (i = 0; i < n; i++)
        root = insert(root, values[i]);

    printf("Binary Search Tree constructed successfully.\n");
    printf("Elements inserted: ");
    for (i = 0; i < n; i++)
        printf("%d ", values[i]);

    printf("\n\nTree structure:\n");
    display(root, 0);

    printf("\nIn-order traversal: ");
    inorder(root);

    printf("\nPre-order traversal: ");
    preorder(root);

    printf("\nPost-order traversal: ");
    postorder(root);

    printf("\n");
    return 0;
}
