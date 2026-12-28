#include <iostream>

void square(int* ptr) {

    if (ptr != nullptr) {
        *ptr = (*ptr) * (*ptr);
    }
}

int main() {
    setlocale(LC_ALL, "Russian");

    int number = 7;
    int* pNumber = &number;

    std::cout << "До вызова функции:" << std::endl;
    std::cout << "Значение переменной: " << number << std::endl;
    std::cout << "Адрес переменной в памяти: " << pNumber << std::endl;

    square(pNumber);

    std::cout << "\nПосле вызова функции square:" << std::endl;
    std::cout << "Новое значение переменной: " << number << std::endl;

    return 0;
}
