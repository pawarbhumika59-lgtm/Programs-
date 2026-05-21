//postorder traversal of a binary tree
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

// Function for post-order traversal
void postorder(Node* node) {
    if (node == NULL) return;

    postorder(node->left);
    postorder(node->right);
    cout << node->data << " ";
}

// Main function to demonstrate post-order traversal
int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Post-order Traversal: ";
    postorder(root);
    cout << endl;

    return 0;
}