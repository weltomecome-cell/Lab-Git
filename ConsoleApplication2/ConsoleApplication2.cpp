#include<iostream>
using namespace std;

double sum(double* arr[], int size) {
    double result = 0;
    for (int i = 0; i < size; i++) {
        result += *arr[i];
    }
    return result;
}

int main() {
    double x = 1;
    double y = 2;
    double z = 2.5;
    double* a[] = { &x, &y, &z };
    cout << "sum: " << sum(a, 3); // 5.5
    return 0;
}