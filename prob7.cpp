//
// Created by Dinara on 21/11/2025.
//
#include <iostream>
using namespace std;

int findLargestElement(const int* arr, int size) {
    const int* ptr = arr;
    int maxVal = *ptr;

    for(int i = 0; i < size; i++) {
        if (*(ptr + i) > maxVal)
            maxVal = *(ptr + i);
    }
    return maxVal;
}

int main() {
    int n;
    cin >> n;

    int arr[100];
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << findLargestElement(arr, n) << endl;

    return 0;
}