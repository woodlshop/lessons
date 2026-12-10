#include <iostream>

int main() {
    int n;
    std::cout << "Сколько чисел будем складывать?\n";
    std::cin >> n;
    int i = 0;
    int amount = 0;
    while (i < n) {
        int number;

        std::cout << "Введите число " << i + 1 << "\n";
        std::cin >> number;
        amount += number;
        i ++;
    }
    std::cout << "Сумма чисел составит: " << amount << " \n";
    
}