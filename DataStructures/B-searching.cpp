//Implementing binary searching 

#include <iostream>
using namespace std;

// Function to perform binary search
int binarySearch(int arr[], int size, int searchElement) {
    int left = 0;
    int right = size - 1;

    while (left <= right) {
        int mid = left + (right - left) / 2; // Calculate the middle index

        // Check if the search element is present at mid
        if (arr[mid] == searchElement) {
            cout << "Given element is found!!!" << endl;
            return mid; // Return the index of the found element
        }
        // If search element is greater than mid, ignore the left half
        else if (arr[mid] < searchElement) {
            left = mid + 1;
        }
        // If search element is smaller than mid, ignore the right half
        else {
            right = mid - 1;
        }
    }
    cout << "Element is not found in the list!!!" << endl; // If element is not found after checking all elements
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

    // Call the binary search function
    binarySearch(arr, size, searchElement);

    return 0;
}
