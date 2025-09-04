#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Function to create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Insert into BST
struct Node* insert(struct Node* root, int data) {
    if (root == NULL) {
        return createNode(data);
    }
    if (data < root->data) {
        root->left = insert(root->left, data);
    } else if (data > root->data) {
        root->right = insert(root->right, data);
    }
    return root;
}

// Count total nodes
int countNodes(struct Node* root) {
    if (root == NULL) return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

// Count leaf nodes
int countLeafNodes(struct Node* root) {
    if (root == NULL) return 0;
    if (root->left == NULL && root->right == NULL) return 1;
    return countLeafNodes(root->left) + countLeafNodes(root->right);
}

// Count non-leaf nodes
int countNonLeafNodes(struct Node* root) {
    if (root == NULL) return 0;
    if (root->left == NULL && root->right == NULL) return 0; // leaf
    return 1 + countNonLeafNodes(root->left) + countNonLeafNodes(root->right);
}

/*
// Inorder traversal (for checking)
void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
*/
int main() {
    struct Node* root = NULL;
    int nodes[] = {50, 30, 20, 40, 70, 60, 80};
    int i,n = sizeof(nodes)/sizeof(nodes[0]);

    // Insert nodes into BST
    for ( i = 0; i < n; i++) {
        root = insert(root, nodes[i]);
    }

    printf("Total nodes: %d\n", countNodes(root));
    printf("Leaf nodes: %d\n", countLeafNodes(root));
    printf("Non-leaf nodes: %d\n", countNonLeafNodes(root));

    return 0;
}
