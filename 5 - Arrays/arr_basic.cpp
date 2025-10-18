#include <iostream>

int main()
{
    std::string names[] = {"Haizon", "Other Haizon", "David Beckham"};

    int i;
    for (std::string name : names)
    {
        std::cout << names[i] << std::endl;
    }
    return 0;
}