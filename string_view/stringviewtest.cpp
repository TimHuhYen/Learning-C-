#include <iostream>
#include <string_view>

void viewString(std::string_view str);

int main()
{
    std::cout << "Input a string! \n";

    std::string str{};
    std::getline(std::cin, str);

    viewString(str);

    return 0;
}

void viewString(std::string_view str)
{

    std::cout << "Sometimes we just want to view the string... \n";
    std::cout << "The string is: " << str << '\n';

}