/*Implementing a Queue using array in C++.
a user-friendly interface is provided to perform various operations on the queue, 
such as enqueue, dequeue, and display.*/

#include <iostream>
using namespace std;

// Function to enqueue an element into the queue
void enqueue(int queue[], int& rear, int capacity, int val) {
    if (rear == capacity - 1) {
        cout << "Queue overflow, Enqueue not possible" << endl;
        return;
    }
    queue[++rear] = val;
}

// Function to dequeue an element from the queue
void dequeue(int queue[], int& front, int rear) {
    if (front > rear) {
        cout << "Queue underflow, Dequeue not possible" << endl;
        return;
    }
    cout << "Dequeued element: " << queue[front++] << endl;
}

// Function to display the queue
void displayQueue(int queue[], int front, int rear) {
    if (front > rear) {
        cout << "Queue is empty" << endl;
        return;
    }
    cout << "Queue elements: ";
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}

int main() {
    int capacity = 100; // Maximum capacity of the queue
    int queue[capacity];
    int front = 0; // Initialize front of the queue
    int rear = -1; // Initialize rear of the queue
    int choice, value;

    //list of operations
    cout << "-----------------Queue Operations-----------------------" << endl;
    cout << "1. Enqueue" << endl;
    cout << "2. Dequeue" << endl;
    cout << "3. Display Queue" << endl;
    cout << "4. Exit" << endl;
    cout << "_______________________________________________________________________" << endl;
    

    do {
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                enqueue(queue, rear, capacity, value);
                break;
            case 2:
                dequeue(queue, front, rear);
                break;
            case 3:
                displayQueue(queue, front, rear);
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