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


struct Node* insertRec(struct Node* root, int key) {
    if (root == NULL) return createNode(key);
    if (key < root->data) root->left = insertRec(root->left, key);
    else root->right = insertRec(root->right, key);
    return root;
}


int searchRec(struct Node* root, int key) {
    if (root == NULL) return 0;
    if (root->data == key) return 1;
    if (key < root->data) return searchRec(root->left, key);
    return searchRec(root->right, key);
}

int main() {
    struct Node* root = NULL;
    int a[] = {40, 20, 60, 10, 30}, key = 60;
    
    for (int i = 0; i < 5; i++)
        root = insertRec(root, a[i]);

    if (searchRec(root, key))
        printf("Element %d found in BST\n", key);
    else
        printf("Element %d not found\n", key);
        
    return 0;
}
