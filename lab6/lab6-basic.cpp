#include <iostream>
#include <iomanip>
int main() {
    setlocale(LC_ALL, "Ru");
    const int SIZE = 10;
    int arr[SIZE];
    std::cout << "Введите " << SIZE << " целых чисел:" << std::endl;
    for (int i = 0; i < SIZE; i++) {
        std::cout << "arr[" << i << "] = ";
        std::cin >> arr[i];
    }
    long long otvet = 1;

    for (int i = 0; i < SIZE; i++) {
        if (arr[i] == 0) {
            otvet = 0; 
            break;      
        }
        otvet = otvet * arr[i]; 
    }

    std::cout << "Произведение всех элементов: " << otvet << std::endl;

    return 0;
}