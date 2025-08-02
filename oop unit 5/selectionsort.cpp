// Write a function template for selection sort that inputs, sorts and outputs an integer array and 
// a float array.
#include <iostream>
#include<algorithm>
using namespace std;

// Function template for selection sort
template <typename T>
void selectionSort(T arr[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < size; ++j) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
        
    }
}

// Function to display an array
template <typename T>
void displayArray(const T arr[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout <<endl;
}

int main() {
    const int intSize = 5;
    int intArray[intSize] = {5, 2, 9, 1, 5};

    const int floatSize = 4;
    float floatArray[floatSize] = {3.14, 2.71, 1.618, 0.577};

    cout << "Original Integer Array: ";
    displayArray(intArray, intSize);

  // Sorting integer array
    selectionSort(intArray, intSize);

    cout << "Sorted Integer Array: ";
    displayArray(intArray, intSize);

    cout << "\nOriginal Float Array: ";
    displayArray(floatArray, floatSize);

    // Sorting float array
    selectionSort(floatArray, floatSize);
 
    cout << "Sorted Float Array: ";
    displayArray(floatArray, floatSize);

    return 0;
}