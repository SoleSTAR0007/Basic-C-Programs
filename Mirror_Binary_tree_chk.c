// Write a program to check whether the given trees are Mirror tree or not?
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

int areMirror(struct Node* a, struct Node* b) {
    if (a == NULL && b == NULL) 
        return 1;

    if (a == NULL || b == NULL) 
        return 0;

    return (a->data == b->data) &&
           areMirror(a->left, b->right) &&
           areMirror(a->right, b->left);
}

int main() {
    struct Node* a = newNode(1);
    a->left = newNode(2);
    a->right = newNode(3);
    a->left->left = newNode(4);
    a->left->right = newNode(5);

    struct Node* b = newNode(1);
    b->left = newNode(3);
    b->right = newNode(2);
    b->right->left = newNode(5);
    b->right->right = newNode(4);

    if (areMirror(a, b)) {
        printf("The two trees are mirror images of each other.\n");
    } else {
        printf("The two trees are not mirror images of each other.\n");
    }

    return 0;
}
