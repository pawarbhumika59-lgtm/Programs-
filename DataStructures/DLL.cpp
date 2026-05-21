/*Implementing a Doubly Linked List in C++.
a user-friendly interface is provided to perform various operations on the linked list, 
such as insertion, deletion, and display.*/

#include <iostream>
using namespace std;
// Node structure for doubly linked list
struct Node {
    int data;
    Node* next;
    Node* prev;

    // Constructor
    Node(int val) {
        data = val;
        next = nullptr;
        prev = nullptr;
    }
};

//INSERTION
// Function to insert a node at the end of the list
void insertAtEnd(Node*& head, int val) {
    Node* newNode = new Node(val);

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
}

//Function to insert a node at the beginning of the list
void insertAtBeginning(Node*& head, int val) {
    Node* newNode = new Node(val);
    newNode->next = head;
    if (head != nullptr) {
        head->prev = newNode;
    }
    head = newNode;
}

//Function to insert a node at a specific position in the list
void insertAtSpecificPosition(Node*& head, int val, int pos) {
    if (pos == 0) {
        insertAtBeginning(head, val);
        return;
    }

    Node* newNode = new Node(val);
    Node* temp = head;

    for (int i = 1; i < pos; i++) {
        if (temp->next == nullptr) {
            cout << "Position out of bounds, Insertion not possible" << endl;
            delete newNode; // Clean up allocated memory
            return;
        }
        temp = temp->next;
    }

    newNode->next = temp->next;
    newNode->prev = temp;

    if (temp->next != nullptr) {
        temp->next->prev = newNode;
    }
    temp->next = newNode;
}

//DELETION
// Function to delete a node from the beginning of the list
void deleteFromBeginning(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }

    Node* temp = head;
    head = head->next;
    if (head != nullptr) {
        head->prev = nullptr;
    }
    delete temp;
}

// Function to delete a node from the end of the list
void deleteFromEnd(Node*& head) {
    if (head == nullptr) {
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }

    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->prev->next = nullptr;
    delete temp;
}

// Function to delete a node from a beginning of the list
void deleteFromSpecificPosition(Node*& head, int pos) {
    if (head == nullptr) {
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }

    if (pos == 0) {
        deleteFromBeginning(head);
        return;
    }

    Node* temp = head;
    for (int i = 1; i < pos; i++) {
        if (temp->next == nullptr) {
            cout << "Position out of bounds, Deletion not possible" << endl;
            return;
        }
        temp = temp->next;
    }

    if (temp->next == nullptr) {
        cout << "Position out of bounds, Deletion not possible" << endl;
        return;
    }

    Node* nodeToDelete = temp->next;
    temp->next = temp->next->next;

    if (temp->next != nullptr) {
        temp->next->prev = temp;
    }
    delete nodeToDelete;
}

//Function to delete from specific value in the list
void deleteFromSpecificValue(Node*& head, int val) {
    if (head == nullptr) {
        cout << "List is empty, Deletion not possible" << endl;
        return;
    }

    if (head->data == val) {
        deleteFromBeginning(head);
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr && temp->next->data != val) {
        temp = temp->next;
    }

    if (temp->next == nullptr) {
        cout << "Value not found, Deletion not possible" << endl;
        return;
    }

    Node* nodeToDelete = temp->next;
    temp->next = temp->next->next;

    if (temp->next != nullptr) {
        temp->next->prev = temp;
    }
    delete nodeToDelete;
}

//DISPLAY
// Function to display the linked list
void displayList(Node* head) {
    if (head == nullptr) {
        cout << "List is empty" << endl;
        return;
    }

    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl;
}

int main() {
    Node* head = nullptr;
    int choice, value, position;

    //list of operations
    cout << "-----------------Doubly Linked List Operations-----------------------" << endl;
    cout << "1. Insert at End" << endl;
    cout << "2. Insert at Beginning" << endl;
    cout << "3. Insert at Specific Position" << endl;
    cout << "4. Delete from Beginning" << endl;
    cout << "5. Delete from End" << endl;
    cout << "6. Delete from Specific Position" << endl;
    cout << "7. Delete from Specific Value" << endl;
    cout << "8. Display List" << endl;
    cout << "9. Exit" << endl;
    cout << "_______________________________________________________________________" << endl;
    

    do {
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Enter value to insert at end: ";
                cin >> value;
                insertAtEnd(head, value);
                break;
            case 2:
                cout << "Enter value to insert at beginning: ";
                cin >> value;
                insertAtBeginning(head, value);
                break;
            case 3:
                cout << "Enter value to insert: ";
                cin >> value;
                cout << "Enter position to insert: ";
                cin >> position;
                insertAtSpecificPosition(head, value, position);
                break;
            case 4:
                deleteFromBeginning(head);
                break;
            case 5:
                deleteFromEnd(head);
                break;
            case 6:
                cout << "Enter position to delete: ";
                cin >> position;
                deleteFromSpecificPosition(head, position);
                break;
            case 7:
                cout << "Enter value to delete: ";
                cin >> value;
                deleteFromSpecificValue(head, value);
                break;
            case 8:
                displayList(head);
                break;
            case 9:
                cout << "Exiting..." << endl;
                break;
            default:
                cout << "Invalid choice, please try again." << endl;
        }
    } while (choice != 9);

    return 0;
}