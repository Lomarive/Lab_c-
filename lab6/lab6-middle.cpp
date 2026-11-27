#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

int main() {
    setlocale(LC_ALL, "Ru");

    const int SIZE = 15; 
    int arr[SIZE];

    std::srand(static_cast<unsigned>(std::time(nullptr)));

    std::cout << "Сгенерированный массив:" << std::endl;
    for (int i = 0; i < SIZE; i++) {
        arr[i] = 1 + std::rand() % 100; 
        std::cout << std::setw(4) << arr[i];
        if ((i + 1) % 10 == 0) {
            std::cout << std::endl;
        }
    }
    std::cout << "\n\n";

    int max1 = -1; 
    int max2 = -1; 

    for (int i = 0; i < SIZE; i++) {
        if (arr[i] > max1) {
            max2 = max1;   
            max1 = arr[i]; 
        }
        else if (arr[i] > max2 && arr[i] != max1) {
            max2 = arr[i]; 
        }
    }

    std::cout << "Максимальный элемент: " << max1 << std::endl;
    std::cout << "Второй по величине элемент: " << max2 << std::endl;

    return 0;
}