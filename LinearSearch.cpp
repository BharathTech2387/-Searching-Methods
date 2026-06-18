#include <iostream>


int linearSearch(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            return i; 
        }
    }
    return -1; 
}

int main() {
    int arr[] = {12, 34, 55, 23, 7, 89, 5};
    int size = sizeof(arr) / sizeof(arr[0]);
    int key = 76;

    int result = linearSearch(arr, size, key);

    if (result != -1) {
        std::cout << "Element found at index: " << result << std::endl;
    } else {
        std::cout << "Element not found in the array." << std::endl;
    }

    return 0;
}
