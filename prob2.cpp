//
// Created by Dinara on 21/11/2025.
//
#include <iostream>
using namespace std;

void swapNums(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;
    cin >> x >> y;

    swapNums(&x, &y);

    cout << "a=" << x << ", b=" << y << endl;

    return 0;
}