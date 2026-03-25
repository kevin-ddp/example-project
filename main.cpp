#include <iostream>
#include "src/calculator.h"

int main() {
    std::cout << "Calculator Demo" << std::endl;
    std::cout << "=================" << std::endl;
    
    int a = 10, b = 3;
    
    std::cout << a << " + " << b << " = " << Calculator::add(a, b) << std::endl;
    std::cout << a << " - " << b << " = " << Calculator::subtract(a, b) << std::endl;
    std::cout << a << " * " << b << " = " << Calculator::multiply(a, b) << std::endl;
    std::cout << a << " / " << b << " = " << Calculator::divide(a, b) << std::endl;
    
    return 0;
}
