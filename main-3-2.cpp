#include <iostream>
int* readNumbers();
bool equalsArray(int* numbers1, int* numbers2, int length);
int* reverseArray(int* numbers1, int length);
int main() {
    int* arr = readNumbers();
    int* reversedArr = reverseArray(arr, 10);
    std::cout << (equalsArray(arr, reversedArr, 10) ? "true" : "false") << std::endl;
    delete[] arr;
    delete[] reversedArr;
    return 0;
}