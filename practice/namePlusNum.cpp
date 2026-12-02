#include <iostream>

#include <string>

void plusplus(int, const std::string name);
int getNumba();
std::string getName();

int main()
{
    int numba{getNumba()};
    std::string name{getName()};

    plusplus(numba, name);

    return 0;
}

int getNumba()
{
    std::cout << "Enter a number: ";
    int num{};
    std::cin >> num;

    return num;
}

std::string getName()
{
    std::cout << "What's your name again? ";
    std::string name{};
    std::getline(std::cin >> std::ws, name);

    return name;

}

void plusplus(int numba, const std::string name)
{
    std::cout << "Your name + number is : " << numba + (int)name.length() << '\n';
}