#include "../include/matrix.h"

#include <iostream>

int main() {
    Matrix M1, M2(4,4);

    std::cout << "Affichage constructeur de base\n";
    std::cout << M1;

    std::cout << "Constructeur rows / cols avec coefficients nuls\n";
    std::cout << M2;

    return 0;
}