//
// Created by Dinara on 21/11/2025.
//
#include <iostream>
using namespace std;
int sumArray(int* arr, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    return sum;
}
int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int size = 5;
    int total = sumArray(arr, size);
    cout << "Sum of array elements: " << total << endl;
    return 0;
}