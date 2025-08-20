#include <iostream>
int* readNumbers();
void printNumbers(int* numbers, int length);
int main() {
    int* arr = readNumbers();
    printNumbers(arr, 10);
    delete[] arr;
    return 0;
}