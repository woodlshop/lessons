#include <iostream>
#include <string>

int main() {

    std::string answer;
    do {
        std::cout << "Вы выполнили задание которое я вчера вам давал?\n";
        std::getline (std::cin,answer); // Позволяет считать string с пробелами
    } while (answer != "Да. Конечно сделали."); // условие выхода из цикла
    //если answer не равен "Да. Конечно сделали" то повторить строка 6
        
}
