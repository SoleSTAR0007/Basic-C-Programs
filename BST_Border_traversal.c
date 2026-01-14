// Write a program to traverse a tree by border order traversing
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

void printLeftBoundary(struct Node* node) {
    if (node == NULL) return;
    if (node->left) {
        printf("%d ", node->data);
        printLeftBoundary(node->left);
    } else if (node->right) {
        printf("%d ", node->data);
        printLeftBoundary(node->right);
    }
}

void printLeaves(struct Node* node) {
    if (node == NULL) return;
    printLeaves(node->left);
    if (node->left == NULL && node->right == NULL) {
        printf("%d ", node->data);
    }
    printLeaves(node->right);
}

void printRightBoundary(struct Node* node) {
    if (node == NULL) return;
    if (node->right) {
        printRightBoundary(node->right);
        printf("%d ", node->data);
    } else if (node->left) {
        printRightBoundary(node->left);
        printf("%d ", node->data);
    }
}

void borderOrderTraversal(struct Node* root) {
    if (root == NULL) return;
    printf("%d ", root->data);

    printLeftBoundary(root->left);

    printLeaves(root->left);
    printLeaves(root->right);
    
    printRightBoundary(root->right);
}

int main() {
    struct Node* root = newNode(20);
    root->left = newNode(8);
    root->right = newNode(22);
    root->left->left = newNode(4);
    root->left->right = newNode(12);
    root->left->right->left = newNode(10);
    root->left->right->right = newNode(14);
    root->right->right = newNode(25);

    printf("Border order traversal of the binary tree is: ");
    borderOrderTraversal(root);

    return 0;
}
