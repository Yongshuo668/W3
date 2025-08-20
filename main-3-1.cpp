#include <iostream>
int* readNumbers();
bool equalsArray(int* numbers1, int* numbers2, int length);
int main() {
    int* arr1 = readNumbers();
    int* arr2 = readNumbers();
    std::cout << (equalsArray(arr1, arr2, 10) ? "true" : "false") << std::endl;
    delete[] arr1;
    delete[] arr2;
    return 0;
}