#include <iostream>
#include <string>
#include <cctype>

int main() {
    setlocale(LC_ALL, "Ru");

    std::string text;
    std::cout << "Введите строку (латиница): ";
    std::getline(std::cin, text);

    if (text.empty()) {
        std::cout << "Ошибка: введена пустая строка!" << std::endl;
        return 0;
    }

    for (char& c : text) {
        char low = std::tolower(static_cast<unsigned char>(c));
        if (low == 'a' || low == 'e' || low == 'i' || low == 'o' || low == 'u' || low == 'y') {
            c = '*';
        }
    }

    std::cout << "Результат: " << text << std::endl;

    return 0;
}
