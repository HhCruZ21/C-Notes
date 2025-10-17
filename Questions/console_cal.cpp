#include <iostream>

int main()
{
    int choice, x, y, result;
    std::cout << "Enter 1. for addition" << '\n'
              << "Enter 2. for subtraction" << '\n'
              << "Enter 3. for multiplication" << '\n'
              << "Enter 4. for division" << '\n'
              << std::endl;
    std::cin >> choice;

    std::cout << "Enter two numbers" << '\n';
    std::cin >> x >> y;

    switch(choice){
        case 1:
            result = x + y;
            break;
        
        case 2:
            result = x - y;
            break;
        
        case 3:
            result = x * y;
            break;
        
        case 4:
            result = x + y;
            break;

        default:
            std::cout << "Invalid choice of operation";
    }

    std::cout << "Result of your operation = " << result << std::endl;
    return 0;
}