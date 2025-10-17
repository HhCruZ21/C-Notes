#include <iostream>

int main(){
    std::string name;
    std::cout << "Enter your name" << std::endl;
    // For no space
    std::cin >> name;

    // For space, ws eliminates newline characters
    // std::getline(std::cin >> std::ws, name);

    std::cout << "Hello " << name << std::endl;
    return 0;
}