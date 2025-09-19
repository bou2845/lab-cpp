#include "complex.h"
#include <iostream>

int main() {
    Complex c1, c4;
    Complex c2(3, 4);
    Complex c3(c2);
    c4 = c3;
    
    c1.print();
    c2.print();
    c3.print();
    c4.print();

    std::cout << "c4 : " << c4.getReal() << " + " << c4.getImag() << "i" << std::endl;    
    std::cout << "c4 module : " << c4.getModule() << std::endl;
    std::cout << "c4 argument : " << c4.getArgument() << " rad" << std::endl;

    c4.swap();
    c4.print();

    return 0;
}
