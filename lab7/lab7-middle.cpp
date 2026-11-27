#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>

int main() {
    setlocale(LC_ALL, "Ru");

    const int ROWS = 4;
    const int COLS = 4;
    int m[ROWS][COLS];

    std::srand(static_cast<unsigned>(std::time(nullptr)));

    std::cout << "Сгенерированная матрица 4x4:" << std::endl;
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            m[i][j] = -100 + std::rand() % 201;
            std::cout << std::setw(6) << m[i][j];
        }
        std::cout << std::endl;
    }
    std::cout << std::endl;

    int count = 0;

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            bool isMin = true;

            for (int di = -1; di <= 1; di++) {
                for (int dj = -1; dj <= 1; dj++) {
                    if (di == 0 && dj == 0) continue;

                    int ni = i + di;
                    int nj = j + dj;

                    if (ni >= 0 && ni < ROWS && nj >= 0 && nj < COLS) {
                        if (m[i][j] >= m[ni][nj]) {
                            isMin = false;
                        }
                    }
                }
            }

            if (isMin) {
                count++;
                std::cout << "Локальный минимум: m[" << i << "][" << j << "] = " << m[i][j] << std::endl;
            }
        }
    }

    std::cout << "\nКоличество локальных минимумов: " << count << std::endl;

    return 0;
}
