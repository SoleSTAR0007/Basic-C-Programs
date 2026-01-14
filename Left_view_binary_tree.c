// Write a program of left view of binary tree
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

void leftViewUtil(struct Node* root, int level, int* max_level) {
    if (root == NULL)
        return;

    if (*max_level < level) {
        printf("%d ", root->data);
        *max_level = level;
    }

    leftViewUtil(root->left, level + 1, max_level);
    leftViewUtil(root->right, level + 1, max_level);
}

void leftView(struct Node* root) {
    int max_level = 0;
    leftViewUtil(root, 1, &max_level);
}

int main() {
    struct Node* root = newNode(1);
    root->left = newNode(2);
    root->right = newNode(3);
    root->left->left = newNode(4);
    root->left->right = newNode(5);
    root->right->left = newNode(6);
    root->right->right = newNode(7);

    printf("Left view of the binary tree is: ");
    leftView(root);

    return 0;
}
