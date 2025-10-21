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
