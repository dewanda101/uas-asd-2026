#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;
} Node;

Node* createNode(int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

Node* insert(Node* root, int value) {
    if (root == NULL) {
        return createNode(value);
    }
    if (value < root->data) {
        root->left = insert(root->left, value);
    } else if (value > root->data) {
        root->right = insert(root->right, value);
    }
    return root;
}

void preorderTraversal(Node* root, int preorder[], int* index) {
    if (root == NULL) {
        return;
    }
    preorder[*index] = root->data;
    (*index)++;
    preorderTraversal(root->left, preorder, index);
    preorderTraversal(root->right, preorder, index);
}

void searchBST(Node* root, int x, int currentLevel, int* found, int* level) {
    if (root == NULL) {
        return;
    }
    if (root->data == x) {
        *found = 1;
        *level = currentLevel;
        return;
    }
    if (x < root->data) {
        searchBST(root->left, x, currentLevel + 1, found, level);
    } else {
        searchBST(root->right, x, currentLevel + 1, found, level);
    }
}

void freeTree(Node* root) {
    if (root == NULL) return;
    freeTree(root->left);
    freeTree(root->right);
    free(root);
}

void bst_preorder_search(int arr[], int n, int x, int preorder[], int* found, int* level) {
    if (n <= 0) {
        *found = 0;
        *level = -1;
        return;
    }

    Node* root = NULL;
    for (int i = 0; i < n; i++) {
        root = insert(root, arr[i]);
    }

    int traversalIndex = 0;
    preorderTraversal(root, preorder, &traversalIndex);

    *found = 0;
    *level = -1;
    searchBST(root, x, 0, found, level);

    freeTree(root);
}
