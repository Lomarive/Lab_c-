#include <iostream>
#include <iomanip>

int main() {
    setlocale(LC_ALL, "Ru");

    const int ROWS = 3;
    const int COLS = 5;
    int matrix[ROWS][COLS]; 

    std::cout << "Введите элементы матрицы " << ROWS << "x" << COLS << ":" << std::endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            std::cout << "matrix[" << i << "][" << j << "] = ";
            std::cin >> matrix[i][j];
        }
    }

    std::cout << "\nВведённая матрица:" << std::endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            std::cout << std::setw(5) << matrix[i][j];
        }
        std::cout << std::endl;
    }

    int secondRowSum = 0;
    for (int j = 0; j < COLS; j++) {
        secondRowSum += matrix[1][j];
    }

    std::cout << "\nСумма элементов второй строки: " << secondRowSum << std::endl;

    return 0;
}
