#include<iostream>
#include<queue>
using namespace std;
struct AVLNode {
      int key; 
      int height;  // height of subtree rooted here(height so far)
      AVLNode* left;
      AVLNode* right;
      // Constructor
      AVLNode(int k) {
          key = k;
          height = 1;
          left = nullptr;
          right = nullptr;
      }
};


int max(int a, int b) {
    return (a > b) ? a : b;
}

// Get the height of a node (returns 0 if node is null)
int height(AVLNode* n) {
    return n ? n->height : 0;
}
// Calculate balance factor: height(left subtree) - height(right subtree)
int getBalance(AVLNode* n) {
    return n ? height(n->left) - height(n->right) : 0;
}
// Update the height of a node based on its children's heights
void updateHeight(AVLNode* n) {
    if (n) {
        n->height = 1 + max(height(n->left), height(n->right));
    }
}

// Rotate right, y is the old root node that will be replaced
AVLNode* rotateRight(AVLNode* y) {
    AVLNode* x = y->left;       // x will be our new root node
    AVLNode* T2 = x->right;    // if x has a right child we need to move it
    // Perform rotation
    x->right = y;       // the old root node moves down and become a child
    y->left = T2;       // if the new root node had a right child it is moved
   // Update heights of old and new root nodes
    updateHeight(y);
    updateHeight(x);

    return x;  // New root of this subtree
}

// Rotate left, x is the old root node that will be replaced
AVLNode* rotateLeft(AVLNode* x) {
    AVLNode* y = x->right;       // y will be our new root node
    AVLNode* T2 = y->left;     // if y has a left child we need to move it
    // Perform rotation
    y->left = x;        // the old root node moves down and become a child
    x->right = T2;       // if the new root node had a left child it is moved
   // Update heights of old and new root nodes
    updateHeight(y);
    updateHeight(x);

    return y;  // New root of this subtree
}
