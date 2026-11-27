#include <iostream>
#include <string>
#include <cctype>

int main() {
    setlocale(LC_ALL, "Ru");

    std::string text;
    int shift;

    std::cout << "Введите строку (латиница): ";
    std::getline(std::cin, text);

    if (text.empty()) {
        std::cout << "Ошибка: введена пустая строка!" << std::endl;
        return 0;
    }

    std::cout << "Введите сдвиг K: ";
    if (!(std::cin >> shift)) {
        std::cout << "Ошибка: введите целое число!" << std::endl;
        return 0;
    }

    shift = (shift % 26 + 26) % 26;

    for (char& c : text) {
        if (std::isalpha(static_cast<unsigned char>(c))) {
            char base = std::isupper(static_cast<unsigned char>(c)) ? 'A' : 'a';
            c = static_cast<char>(base + (c - base + shift) % 26);
        }
    }

    std::cout << "Зашифрованная строка: " << text << std::endl;

    return 0;
}
