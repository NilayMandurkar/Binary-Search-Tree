#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

// Node structure
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};

// Create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->left = newNode->right = NULL;
    return newNode;
}

// Utility function to check if tree is a BST
int isBSTUtil(struct Node* root, int min, int max) {
    if (root == NULL) return 1;  // empty tree is valid

    // current node must be within min and max
    if (root->data <= min || root->data >= max)
        return 0;

    // check left and right subtrees
    return isBSTUtil(root->left, min, root->data) && isBSTUtil(root->right, root->data, max);
}

// Wrapper function
int isBST(struct Node* root) {
    return isBSTUtil(root, INT_MIN, INT_MAX);
}

// Inorder traversal (for checking)
void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main() {
    // Constructing a valid BST manually
    struct Node* root = createNode(50);
    root->left = createNode(30);
    root->right = createNode(70);
    root->left->left = createNode(20);
    root->left->right = createNode(40);
    root->right->left = createNode(60);
    root->right->right = createNode(80);

    if (isBST(root))
        printf("The tree is a valid BST.\n");
    else
        printf("The tree is NOT a valid BST.\n");

    return 0;
}
