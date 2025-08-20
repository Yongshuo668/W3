#include <iostream>
int* readNumbers() {
    int* numbers = new int[10];
    for (int i = 0; i < 10; i++) {
        std::cin >> numbers[i];
    }
    return numbers;
}
int secondSmallestSum(int* numbers, int length) {
    if (length <= 1) {
        return 0;
    }
    int minSum = numbers[0];
    int secondMinSum = numbers[0] + numbers[1];
    for (int i = 0; i < length; i++) {
        int currentSum = 0;
        for (int j = i; j < length; j++) {
            currentSum += numbers[j];
            if (currentSum < minSum) {
                secondMinSum = minSum;
                minSum = currentSum;
            } else if (currentSum < secondMinSum && currentSum != minSum) {
                secondMinSum = currentSum;
            }
        }
    }
    return secondMinSum;
}