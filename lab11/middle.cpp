#include <iostream>

void copyArray(int* src, int* dest, int size) {
    if (src == nullptr || dest == nullptr || size <= 0) {
        return;
    }


    int* end = src + size;

    while (src < end) {

        *dest = *src; 
        src++;        
        dest++;       
    }
}

void printArray(const int* arr, int size) {
    if (arr == nullptr || size <= 0) return;

    for (int i = 0; i < size; i++) {

        std::cout << *(arr + i) << " ";
    }
    std::cout << std::endl;
}

int main() {
    setlocale(LC_ALL, "Russian");

    const int SIZE = 5;
    int sourceArr[SIZE] = { 10, 20, 30, 40, 50 };
    int destArr[SIZE] = { 0 }; 

    std::cout << "Исходный массив: ";
    printArray(sourceArr, SIZE);

    std::cout << "Целевой массив до копирования: ";
    printArray(destArr, SIZE);

   
    copyArray(sourceArr, destArr, SIZE);

    std::cout << "Целевой массив после копирования: ";
    printArray(destArr, SIZE);

    return 0;
}
