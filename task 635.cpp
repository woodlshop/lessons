#include <iostream>

int main() {
    int a;
    int b;
    int c;
    int d;
    
    do {
        std::cout << "Введите пароль, 4 числа.\n";
        std::cin >> a >> b >> c >> d;
    } while (a + b + c + d != 42);

    std::cout << "Вы вошли!\n";

}