//implementing Dequeue
#include <iostream>
using namespace std;

#define SIZE 5

int dequeArr[SIZE];
int front = -1;
int rear = -1;

// Check if full
bool isFull() {
    return ((front == 0 && rear == SIZE - 1) ||
            (front == rear + 1));
}

// Check if empty
bool isEmpty() {
    return (front == -1);
}

// Insert at front
void insertFront(int value) {
    if (isFull()) {
        cout << "Deque Overflow!\n";
        return;
    }

    if (isEmpty()) {
        front = rear = 0;
    }
    else if (front == 0) {
        front = SIZE - 1;
    }
    else {
        front--;
    }

    dequeArr[front] = value;
    cout << value << " inserted at front.\n";
}

// Insert at rear
void insertRear(int value) {
    if (isFull()) {
        cout << "Deque Overflow!\n";
        return;
    }

    if (isEmpty()) {
        front = rear = 0;
    }
    else if (rear == SIZE - 1) {
        rear = 0;
    }
    else {
        rear++;
    }

    dequeArr[rear] = value;
    cout << value << " inserted at rear.\n";
}

// Delete from front
void deleteFront() {
    if (isEmpty()) {
        cout << "Deque Underflow!\n";
        return;
    }

    cout << dequeArr[front] << " deleted from front.\n";

    if (front == rear) {
        front = rear = -1;
    }
    else if (front == SIZE - 1) {
        front = 0;
    }
    else {
        front++;
    }
}

// Delete from rear
void deleteRear() {
    if (isEmpty()) {
        cout << "Deque Underflow!\n";
        return;
    }

    cout << dequeArr[rear] << " deleted from rear.\n";

    if (front == rear) {
        front = rear = -1;
    }
    else if (rear == 0) {
        rear = SIZE - 1;
    }
    else {
        rear--;
    }
}

// Display deque
void display() {
    if (isEmpty()) {
        cout << "Deque is Empty.\n";
        return;
    }

    cout << "Deque elements: ";

    int i = front;
    while (true) {
        cout << dequeArr[i] << " ";
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}

int main() {
    int choice, value;
    //Menu
    cout << "------------------Dequeue Operations:-----------------------" << endl;
    cout << "1. Insert at Front" << endl;
    cout << "2. Insert at Rear" << endl;
    cout << "3. Delete from Front" << endl;
    cout << "4. Delete from Rear" << endl;
    cout << "5. Display Deque" << endl;
    cout << "6. Exit" << endl;
    cout << "------------------------------------------------------------------------" << endl;

    while (true) {
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter value to insert at front: ";
                cin >> value;
                insertFront(value);
                break;
            case 2:
                cout << "Enter value to insert at rear: ";
                cin >> value;
                insertRear(value);
                break;
            case 3:
                deleteFront();
                break;
            case 4:
                deleteRear();
                break;
            case 5:
                display();
                break;
            case 6:
                cout << "Exiting..." << endl;
                return 0;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    }
    return 0;
}