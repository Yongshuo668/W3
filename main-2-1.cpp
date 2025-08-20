#include <iostream>
int* readNumbers();
void hexDigits(int* numbers, int length);
int main() {
    int* arr = readNumbers();
    hexDigits(arr, 10);
    delete[] arr;
    return 0;
}