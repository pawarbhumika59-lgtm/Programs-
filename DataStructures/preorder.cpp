//Pre-order traversal of a binary tree
#include <iostream>
using namespace std;

// Node structure for binary tree
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

// Function for pre-order traversal
void preorder(Node* node) {
    if (node == NULL) return;

    cout << node->data << " ";
    preorder(node->left);
    preorder(node->right);
}

// Main function to demonstrate pre-order traversal
int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Pre-order Traversal: ";
    preorder(root);
    cout << endl;

    return 0;
}
