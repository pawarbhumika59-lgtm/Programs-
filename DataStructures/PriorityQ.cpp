//Implementing Priority Queue using Linked List
#include <iostream>
using namespace std;
//Node structure for the linked list
struct Node {
    int data;
    int priority;
    Node* next;
    Node(int d, int p) : data(d), priority(p), next(nullptr) {}
};

//function to insert an element into the priority queue
void push(Node** head, int data, int priority) {
    Node* newNode = new Node(data, priority);
    if (*head == nullptr || (*head)->priority < priority) {
        newNode->next = *head;
        *head = newNode;
    } else {
        Node* temp = *head;
        while (temp->next != nullptr && temp->next->priority >= priority) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }
}

//function to remove the element with the highest priority
void pop(Node** head) {
    if (*head == nullptr) {
        cout << "Priority Queue is empty!" << endl;
        return;
    }
    Node* temp = *head;
    *head = (*head)->next;
    delete temp;
}

//function to display the elements in the priority queue
void display(Node* head) {
    if (head == nullptr) {
        cout << "Priority Queue is empty!" << endl;
        return;
    }
    Node* temp = head;
    while (temp != nullptr) {
        cout << "Data: " << temp->data << ", Priority: " << temp->priority << endl;
        temp = temp->next;
    }
}

//menu driven program to test the priority queue implementation
int main() {
    Node* head = nullptr;
    int choice, data, priority;
    //menu
    cout << "__PRIORITY QUEUE operations__" << endl;
    cout << "1. Push" << endl;
    cout << "2. Pop" << endl;
    cout << "3. Display" << endl;
    cout << "4. Exit" << endl;
    do {
        cout << "Enter your choice: ";
        cin >> choice;
        switch (choice) {
            case 1:
                cout << "Enter data and priority: ";
                cin >> data >> priority;
                push(&head, data, priority);
                break;
            case 2:
                pop(&head);
                break;
            case 3:
                display(head);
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