#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

int countNodes = 0;

// Insert function
Node* insert(Node* root, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = newNode->right = nullptr;

    if (root == nullptr) {
        countNodes++;
        return newNode;
    }

    if (countNodes % 2 != 0)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);

    countNodes++;
    return root;
}

// Inorder Traversal
void display(Node* root) {
    if (root != nullptr) {
        display(root->left);
        cout << root->data << " ";
        display(root->right);
    }
}

int main() {
    Node* root = nullptr;
    int choice, value;

    while (true) {
        cout << "\n--- Binary Tree ---\n";
        cout << "1. Insert\n2. Display\n3. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                root = insert(root, value);
                break;

            case 2:
                cout << "Inorder Traversal: ";
                display(root);
                cout << endl;
                break;

            case 3:
                return 0;

            default:
                cout << "Invalid choice\n";
        }
    }
}