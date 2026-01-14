// Write a program to check whether the BST is valid or not
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

struct Node* newNode(int data) {
    struct Node* node = (struct Node*)malloc(sizeof(struct Node));
    node->data = data;
    node->left = NULL;
    node->right = NULL;
    return node;
}

int isBSTUtil(struct Node* node, int min, int max) {
    if (node == NULL) 
        return 1;

    if (node->data <= min || node->data >= max) 
        return 0;

    return isBSTUtil(node->left, min, node->data) &&
            isBSTUtil(node->right, node->data, max);
}

int isBST(struct Node* root) {
    // Using very small and very large integer values
    return isBSTUtil(root, -1000000, 1000000);
}

int main() {
    struct Node* root = newNode(10);
    root->left = newNode(5);
    root->right = newNode(20);
    root->left->left = newNode(3);
    root->left->right = newNode(7);
    root->right->left = newNode(15);
    root->right->right = newNode(25);

    if (isBST(root)) {
        printf("The binary tree is a valid BST.\n");
    } else {
        printf("The binary tree is not a valid BST.\n");
    }

    return 0;
}
