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
    
    //normalized
    Complex c8 = normalized(c2);
    std::cout << "c2 normalisé : ";
    c8.print();

    //rotate
    Complex c9(1, 0);
    std::cout << "c9 avant rotation : ";
    c9.print();
    rotate(c9, 3.14/2);
    std::cout << "c9 après rotation de pi/2 : ";
    c9.print();

    //maxModule
    Complex c10(2, 5);
    Complex c11 = maxModule(c10, c10*c10);
    std::cout << "Complexe de plus grand module entre ";
    c10.print();
    std::cout << "et ";
    (c10*c10).print();
    std::cout << "est ";;
    c11.print();

    //fillRootsOfUnity
    int n = 10;
    Complex racines[n];
    fillRootsOfUnity(racines, n);
    std::cout << "Racines n-ièmes de l'unité pour n=" << n << " :" << std::endl;
    for (int i = 0; i < n; i++) {
        racines[i].print();
    }



    return 0;
}
