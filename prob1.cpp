//
// Created by Dinara on 21/11/2025.
//
#include<iostream>
using namespace std;
#define val 33.3;
#define number 50;
int a;
int& fun(){
    return a;
}
int foo(){
    return a;
}
int main() {
    int n1=9,n2=11, *ptr_1=nullptr, *ptr_2=nullptr, k=0;
    double t;
    ptr_1=&n1;
    ptr_2=&n2;
    t=val;
    k=val;
    fun()=number;

    cout << a << " " << *ptr_2 + 1 << " " << t - 1 << " " << k - 25 << endl;
}
