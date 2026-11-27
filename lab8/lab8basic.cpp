#include <iostream>
#include <string>

int main() {
    setlocale(LC_ALL, "Ru");

    std::string text;
    std::cout << "Введите строку: ";
    std::getline(std::cin, text);

    if (text.find("abc") != std::string::npos) {
        std::cout << "Строка содержит подстроку" << std::endl;
    }
    else {
        std::cout << "Строка не содержит подстроку " << std::endl;
    }

    return 0;
}
