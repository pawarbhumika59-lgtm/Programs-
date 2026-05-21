/*Implementing a Stack using array in C++.
a user-friendly interface is provided to perform various operations on the stack, 
such as push, pop, and display.*/

#include <iostream>
using namespace std;

// Function to push an element onto the stack
void push(int stack[], int& top, int capacity, int val) {
    if (top == capacity - 1) {
        cout << "Stack overflow, Push not possible" << endl;
        return;
    }
    stack[++top] = val;
}

// Function to pop an element from the stack
void pop(int stack[], int& top) {
    if (top == -1) {
        cout << "Stack underflow, Pop not possible" << endl;
        return;
    }
    cout << "Popped element: " << stack[top--] << endl;
}

// Function to display the stack
void displayStack(int stack[], int top) {
    if (top == -1) {
        cout << "Stack is empty" << endl;
        return;
    }
    cout << "Stack elements: ";
    for (int i = top; i >= 0; i--) {
        cout << stack[i] << " ";
    }
    cout << endl;
}

int main() {
    int capacity = 100; // Maximum capacity of the stack
    int stack[capacity];
    int top = -1; // Initialize top of the stack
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
                push(stack, top, capacity, value);
                break;
            case 2:
                pop(stack, top);
                break;
            case 3:
                displayStack(stack, top);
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


