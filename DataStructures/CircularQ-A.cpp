//implementing Circular Queue using Array
#include <iostream>
using namespace std;

//structure for circular queue
struct CircularQueue {
    int* arr; // Array to hold the elements of the queue
    int front; // Index of the front element
    int rear; // Index of the rear element
    int size; // Maximum size of the queue

    // Constructor to initialize the circular queue
    CircularQueue(int s) {
        size = s;
        arr = new int[size];
        front = -1;
        rear = -1;
    }

    // Destructor to free the allocated memory
    ~CircularQueue() {
        delete[] arr;
    }
};

//Enqueue
void enqueue(CircularQueue& q, int value) {
    if ((q.rear + 1) % q.size == q.front) {
        cout << "Queue is full! Cannot enqueue " << value << endl;
        return;
    }
    if (q.front == -1) { // First element being enqueued
        q.front = 0;
    }
    q.rear = (q.rear + 1) % q.size; // Move rear to the next position
    q.arr[q.rear] = value; // Add the new value to the rear of the queue
}

//Dequeue
void dequeue(CircularQueue& q) {
    if (q.front == -1) {
        cout << "Queue is empty! Cannot dequeue." << endl;
        return;
    }
    int value = q.arr[q.front]; // Get the front element to be dequeued
    if (q.front == q.rear) { // Only one element in the queue
        q.front = -1; // Reset front and rear to indicate the queue is now empty
        q.rear = -1;
    } else {
        q.front = (q.front + 1) % q.size; // Move front to the next position
    }
    cout << "Dequeued: " << value << endl; // Print the dequeued value
}

//Display the elements in the circular queue
void display(const CircularQueue& q) {
    if (q.front == -1) {
        cout << "Queue is empty!" << endl;
        return;
    }
    cout << "Circular Queue: ";
    int i = q.front;
    while (true) {
        cout << q.arr[i] << " ";
        if (i == q.rear) {
            break; // Stop when we have printed the rear element
        }
        i = (i + 1) % q.size; // Move to the next index in a circular manner
    }
    cout << endl;
}

//user friendly menu-driven program to demonstrate the circular queue operations
int main() {
    //cirrcular Queue operations
    cout << "------------------Circular Queue Operations:-----------------------" << endl;
    cout << "1. Enqueue" << endl;
    cout << "2. Dequeue" << endl;
    cout << "3. Display" << endl;
    cout << "4. Exit" << endl;
    cout << "------------------------------------------------------------------------" << endl;
    int size, choice, value;
    cout << "Enter the size of the circular queue: ";
    cin >> size;
    CircularQueue q(size); // Create a circular queue of the specified size
    do {
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter value to enqueue: ";
                cin >> value;
                enqueue(q, value);
                break;
            case 2:
                dequeue(q);
                break;
            case 3:
                display(q);
                break;
            case 4:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while (choice != 4); // Continue until the user chooses to exit
    return 0;
}