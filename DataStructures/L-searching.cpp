//Implementing linear search
# include <iostream>
using namespace std;    

// Function to perform linear search
void linearSearch(int arr[], int size, int searchElement) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == searchElement) {
            cout << "Given element is found!!!" << endl;
            return; // Terminate the function
        }
    }
    cout << "Element is not found!!!" << endl; // If element is not found after checking all elements
}

// Main function
int main() {
    int size, searchElement;

    // Read the size of the array
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size]; // Declare the array

    // Read the elements of the array
    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    // Read the search element
    cout << "Enter the element to search: ";
    cin >> searchElement;

    // Call the linear search function
    linearSearch(arr, size, searchElement);

    return 0;
}