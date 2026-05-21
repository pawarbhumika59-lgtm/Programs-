/*Implementing a Stack using Linked List in C++.
a user-friendly interface is provided to perform various operations on the stack, 
such as push, pop, and display.*/

#include <iostream>
using namespace std;

// Node structure for stack implemented using linked list
struct Node {
    int data;
    Node* next;

    // Constructor
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

// Function to push an element onto the stack
void push(Node*& top, int val) {
    Node* newNode = new Node(val);
    newNode->next = top;
    top = newNode;
}

// Function to pop an element from the stack
void pop(Node*& top) {
    if (top == nullptr) {
        cout << "Stack underflow, Pop not possible" << endl;
        return;
    }

    Node* temp = top;
    top = top->next;
    delete temp;
}

// Function to display the stack
void displayStack(Node* top) {
    if (top == nullptr) {
        cout << "Stack is empty" << endl;
        return;
    }
    cout << "Stack elements: ";
    Node* temp = top;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* top = nullptr;
    int choice, value;

    //list of operations
    cout << "-----------------Stack Operations-----------------------" << endl;
    cout << "1. Push" << endl;
    cout << "2. Pop" << endl;
    cout << "3. Display Stack" << endl;
    cout << "4. Exit" << endl;
    cout << "_______________________________________________________________________" << endl;
    

    do {
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to push: ";
                cin >> value;
                push(top, value);
                break;
            case 2:
                pop(top);
                break;
            case 3:
                displayStack(top);
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice, please try again." << endl;
        }
    } while (choice != 4);

    return 0;
}