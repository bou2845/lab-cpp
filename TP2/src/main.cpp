#include "../include/complex.h"
#include <iostream>

int main() {
    Complex c1, c4, c5, c6, c7;
    Complex c2(3, 4);
    Complex c3(c2);
    c4 = c3;
    c5 = c2 + c2;
    c6 = c5 - c2;
    c7 = c2*c5;


    c1.print();
    c2.print();
    c3.print();
    c4.print();

    c2.print();
    std::cout << "+";
    c2.print();
    std::cout << "=";
    c5.print();
    std::cout << std::endl;
    c5.print();
    std::cout << "-";
    c2.print(); 
    std::cout << "=";
    c6.print();
    std::cout << std::endl;
    c2.print();
    std::cout << "*";
    c5.print();
    std::cout << "=";
    c7.print();
    std::cout << std::endl;


    
    std::cout << "c4 : " << c4.getReal() << " + " << c4.getImag() << "i" << std::endl;    
    std::cout << "c4 module : " << c4.getModule() << std::endl;
    std::cout << "c4 argument : " << c4.getArgument() << " rad" << std::endl;

    c4.swap();
    c4.print();
    
    c1.~Complex();
    c2.~Complex();
    c3.~Complex();
    c4.~Complex();
    c5.~Complex();
    c6.~Complex();
    c7.~Complex();
    
    return 0;
}
