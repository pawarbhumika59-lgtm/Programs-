//Implementing AVL Tree
#include <iostream>
using namespace std;
//Node structure for the AVL tree
struct Node {
    int data;
    Node* left;
    Node* right;
    int height;
    Node(int val) : data(val), left(nullptr), right(nullptr), height(1) {}
};

//function to find the node with minimum value in a subtree
Node* minValueNode(Node* node) {
    Node* current = node;
    while (current->left != nullptr) {
        current = current->left;
    }
    return current;
}

//function to insert a new node into the AVL tree
Node* insert(Node* root, int data) {
    if (root == nullptr) {
        return new Node(data);
    }
    if (data < root->data) {
        root->left = insert(root->left, data);
    } else if (data > root->data) {
        root->right = insert(root->right, data);
    } else {
        return root; // Duplicate keys not allowed
    }
    // Update height and balance the tree
    // (Balance factor and rotations would be implemented here)
    return root;
}

//function to delete a node from the AVL tree
Node* deleteNode(Node* root, int data) {
    if (root == nullptr) {
        return root;
    }
    if (data < root->data) {
        root->left = deleteNode(root->left, data);
    } else if (data > root->data) {
        root->right = deleteNode(root->right, data);
    } else {
        // Node with only one child or no child
        if (root->left == nullptr) {
            Node* temp = root->right;
            delete root;
            return temp;
        } else if (root->right == nullptr) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        // Node with two children: Get the inorder successor
        Node* temp = minValueNode(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    // Update height and balance the tree
    // (Balance factor and rotations would be implemented here)
    return root;
}

//function to search for a value in the AVL tree
bool search(Node* root, int data) {
    if (root == nullptr) {
        return false;
    }
    if (root->data == data) {
        return true;
    }
    if (data < root->data) {
        return search(root->left, data);
    } else {
        return search(root->right, data);
    }
}

//main
int main() {
    Node* root = nullptr;
    int choice, data;
    //menu
    cout << "__AVL TREE operations__" << endl;
    cout << "1. Insert" << endl;
    cout << "2. Delete" << endl;
    cout << "3. Search" << endl;
    cout << "4. Exit" << endl;
    cout << "----------------------------------" << endl;
    do {
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter data to insert: ";
                cin >> data;
                root = insert(root, data);
                break;
            case 2:
                cout << "Enter data to delete: ";
                cin >> data;
                root = deleteNode(root, data);
                break;
            case 3:
                cout << "Enter data to search: ";
                cin >> data;
                if (search(root, data)) {
                    cout << "Data found in the AVL tree." << endl;
                } else {
                    cout << "Data not found in the AVL tree." << endl;
                }
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 4);
    return 0;
}