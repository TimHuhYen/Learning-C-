#include <string>
#include <iostream>

void myGetString();

int main()
{
    myGetString();

    return 0;
}

void myGetString()
{
    std::cout << "What's your name bro: ";
    std::string name{};
    std::getline(std::cin >> std::ws, name);

    std::cout << "What's your favorite color? ";
    std::string color{};
    std::getline(std::cin >> std::ws, color);
    
    std::cout << "Hi " << name << ", your fav color is " << color << '\n';
}