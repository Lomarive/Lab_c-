#include <iostream>
#include <cstdlib>
#include <ctime>

void printArray(const int* arr, int size) {
    if (arr == nullptr || size <= 0) return;
    for (int i = 0; i < size; i++) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
}

void shiftLeft(int* arr, int size, int k) {
    if (arr == nullptr || size <= 1) return;

    k = k % size;
    if (k < 0) k += size;
    if (k == 0) return;

    int* temp = new int[size];

    for (int i = 0; i < size; i++) {
        temp[i] = arr[(i + k) % size];
    }

    for (int i = 0; i < size; i++) {
        arr[i] = temp[i];
    }
    delete[] temp;
    temp = nullptr;
}

int main() {
    setlocale(LC_ALL, "Russian");
    std::srand(static_cast<unsigned>(std::time(nullptr)));

    int size;
    std::cout << "Введите размер массива: ";
    std::cin >> size;

    if (size <= 0) {
        std::cout << "Некорректный размер!" << std::endl;
        return 1;
    }
    int* arr = new int[size];

    for (int i = 0; i < size; i++) {
        arr[i] = 1 + std::rand() % 50;
    }

    std::cout << "Исходный массив: ";
    printArray(arr, size);

    int k;
    std::cout << "На сколько позиций сдвинуть влево (K)? ";
    std::cin >> k;

    shiftLeft(arr, size, k);

    std::cout << "Массив после сдвига влево на " << k << ": ";
    printArray(arr, size);

    delete[] arr;
    arr = nullptr;

    return 0;
}
