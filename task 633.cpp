#include <iostream>

int main() {
    int k, n;
    std::cout << "Введите число и его максимальную степень.\n";
    std::cin >> k >> n;

    int p = 1;
    int i = 0;
    while (n > i){
        std::cout << p << "\n";
        p *= k;
        i++;

    }
    
}