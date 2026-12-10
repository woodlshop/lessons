#include <iostream>
#include <string>

int main() {
    int n;
    std::string reminder;

    std::cout << "Программа напоминалка\n";
    std::cout << "О чем вам напомнить?\n";
    std::getline (std::cin,reminder);
    std::cout << "Сколько раз напомнить?\n";
    std::cin >> n;

    int i = 0;

    while (i < n) {
        std::cout << reminder << "\n";
        i++;
    }

}