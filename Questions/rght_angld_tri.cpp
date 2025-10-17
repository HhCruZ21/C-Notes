/**
 * 
 * Calculate the hypotenuse of a right angled triangle
 */

#include <iostream>
#include <cmath>

int main(){
    double base, per, hyp;
    std::cout << "Enter the perpendicular length of the triangle" << std::endl;
    std::cin >> std::ws >> per;
    
    std::cout << "Enter the base length of the triangle" << std::endl;
    std::cin >> std::ws >> base;

    hyp = std::sqrt(std::pow(per,2) + std::pow(base,2));
    std::cout << "Hypotenuse is " << hyp << '\n';
    return 0;
}