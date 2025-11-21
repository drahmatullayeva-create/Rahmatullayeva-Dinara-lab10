//
// Created by Dinara on 21/11/2025.
//
#include <iostream>
using namespace std;
void reverseArray(int* arr, int size) {
    int* left = arr;
    int* right = arr + size - 1;
    while (left < right) {
        int temp = *left;
        *left = *right;
        *right = temp;
        left++;
        right--;
    }
}

int main() {
    int arr[6] = {1, 2, 3, 4, 5, 6};
    int size = 6;
    reverseArray(arr, size);
    int* ptr = arr;
    for (int i = 0; i < size; i++) {
        cout << *ptr << " ";
        ptr++;
    }
    cout << endl;

    return 0;
}