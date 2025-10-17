#include <iostream>

int main()
{
    std::string names[] = {"Haizon", "Other Haizon", "David Beckham"};

    int i;
    for (i = 0; i < 3; i++)
    {
        std::cout << names[i] << std::endl;
    }
    return 0;
}