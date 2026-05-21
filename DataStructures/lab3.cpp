//Write a program to implement stack using linked list.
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
    Node* temp = top;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    Node* top = nullptr;

    push(top, 10);
    push(top, 20);
    push(top, 30);

    cout << "Stack: ";
    displayStack(top);

    pop(top);
    cout << "Stack after pop: ";
    displayStack(top);

    return 0;
}
