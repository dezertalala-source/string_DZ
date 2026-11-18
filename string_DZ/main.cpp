#include <iostream>
#include <windows.h>
#include <string>

std::string dz_1(std::string str) {
    if (str.empty()) {
        return "";
    }

    std::string new_str = str;

    for (int i = 0; i < new_str.size(); i++) {
        new_str[i] = static_cast<char>(tolower(new_str[i]));
    }

    new_str[0] = static_cast<char>(toupper(new_str[0]));

    for (int i = 1; i < new_str.size(); i++) {
        if (new_str[i - 1] == ' ') {
            new_str[i] = static_cast<char>(toupper(new_str[i]));
        }
    }

    if (new_str[new_str.size() - 1] != '.') {
        new_str += '.';
    }

    return new_str;
}

bool find_word(std::string str, std::string word) {
    if (str.find(word) != std::string::npos) {
        return true;
    }
    return false;
}

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    std::cout << "Введите текст: ";
    std::string str;
    std::getline(std::cin, str);

    if (str.empty()) {
        std::cout << "строка пустая\n";
        return 0;
    }

    std::string result = dz_1(str);
    std::cout << result << "\n";

    std::cout << "слово для поиска: ";
    std::string word;
    std::cin >> word;

    if (find_word(result, word)) {
        std::cout << "есть\n";
    }
    else {
        std::cout << "нету\n";
    }

}