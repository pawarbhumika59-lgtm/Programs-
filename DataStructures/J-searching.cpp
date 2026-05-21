//Implementing Jump searching
#include <iostream>
#include <cmath>
using namespace std;

// Function to perform jump search
int jumpSearch(int arr[], int size, int searchElement) {
    int step = sqrt(size); // Calculate the optimal jump size
    int prev = 0;

    // Jump to the next block until the search element is greater than the last element of the block
    while (arr[min(step, size) - 1] < searchElement) {
        prev = step;
        step += sqrt(size);
        if (prev >= size) {
            cout << "Element is not found in the list!!!" << endl; // If we have jumped past the end of the array
            return -1; // Return -1 to indicate that the element was not found
        }
    }

    // Perform linear search within the identified block
    for (int i = prev; i < min(step, size); i++) {
        if (arr[i] == searchElement) {
            cout << "Given element is found!!!" << endl;
            return i; // Return the index of the found element
        }
    }
    cout << "Element is not found in the list!!!" << endl; // If element is not found after checking all elements in the block
    return -1; // Return -1 to indicate that the element was not found
}

// Main function
int main() {
    int size, searchElement;

    // Read the size of the array
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size]; // Declare the array

    // Read the elements of the array (assuming they are sorted)
    cout << "Enter " << size << " sorted elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    // Read the search element
    cout << "Enter the element to search: ";
    cin >> searchElement;

    // Call the jump search function
    jumpSearch(arr, size, searchElement);

    return 0;
}