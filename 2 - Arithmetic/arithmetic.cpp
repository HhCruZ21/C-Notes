#include <iostream>

int main()
{
    double x = 1, y = 2;

    double sum = x + y;
    double diff = x - y;
    double prdct = x * y;
    double qnt = x / y;

    std::cout << "The sum is " << sum << ", the difference is " << diff << '\n';
    std::cout << "The product is " << prdct << ", the quotient is " << prdct
              << std::endl;

    std::cout << "The remainder is " << ((int)(y) % 2) << std::endl;
    return 0;
}