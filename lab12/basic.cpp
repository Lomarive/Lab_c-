#include <iostream>

int main() {
    setlocale(LC_ALL, "Russian");

    int size;
    std::cout << "Введите размер массива: ";
    std::cin >> size;

    if (size <= 0) {
        std::cout << "Ошибка: размер должен быть больше нуля!" << std::endl;
        return 1;
    }

    int* arr = new int[size];

    std::cout << "Введите " << size << " элементов массива:" << std::endl;
    for (int i = 0; i < size; i++) {
        std::cin >> arr[i];
    }

    int threshold;
    std::cout << "Введите пороговое число: ";
    std::cin >> threshold;

    int count = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > threshold) {
            count++;
        }
    }

    std::cout << "Количество элементов больше " << threshold << ": " << count << std::endl;

    delete[] arr;
    arr = nullptr;

    return 0;
}
