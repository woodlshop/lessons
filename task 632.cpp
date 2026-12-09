#include <iostream>
#include <string>

int main() {

    std::string userName;
    std::string answer;

    std::cout << "Здравствуй друг, как тебя зовут?\n";
    std::getline (std::cin,userName);

    std::cout << userName << " Купи коня!\n";
    std::getline (std::cin,answer);

    while (1 < 2) { 
        std::cout << "Все говорят \"" << answer << "\" а ты купи коня\n";
        std::getline (std::cin,answer);
    }
}