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


struct Node* insertIterative(struct Node* root, int key) {
    struct Node* n = createNode(key);
    if (root == NULL) return n;
    
    struct Node *curr = root, *parent = NULL;
    while (curr != NULL) {
        parent = curr;
        if (key < curr->data) curr = curr->left;
        else curr = curr->right;
    }
    
    if (key < parent->data) parent->left = n;
    else parent->right = n;
    return root;
}


int searchIterative(struct Node* root, int key) {
    while (root != NULL) {
        if (root->data == key) return 1;
        if (key < root->data) root = root->left;
        else root = root->right;
    }
    return 0;
}

int main() {
    struct Node* root = NULL;
    int a[] = {40, 20, 60, 10, 30}, key = 30;
    
    for (int i = 0; i < 5; i++)
        root = insertIterative(root, a[i]);

    if (searchIterative(root, key))
        printf("Element %d found in BST\n", key);
    else
        printf("Element %d not found\n", key);
        
    return 0;
}
