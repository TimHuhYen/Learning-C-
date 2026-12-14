#include <iostream>
#include <string>
#include <string_view>

void printSV(std::string_view sv)
{
    std::cout << sv << '\n';
}

int main()
{
    printSV("What the dog doin?");

    std::string s2{"What the cat doin?"};
    printSV(s2); // call with string implicit, costs very much

    std::string_view s3 {s2};
    printSV(s3); // call with string_veie explicit, totally free sigma chad

    return 0;
}