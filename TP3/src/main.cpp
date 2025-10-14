#include "../include/matrix.h"
#include <iostream>

int main() {
    std::cout << "=== Test 1 : Constructeur par défaut ===\n";
    Matrix M1;
    std::cout << M1;

    std::cout << "\n=== Test 2 : Constructeur rows x cols ===\n";
    Matrix M2(2, 3);
    std::cout << M2;

    std::cout << "\n=== Test 3 : Constructeur avec tableau ===\n";
    double values[] = {1.0, 2.0, 3.0, 4.0};
    Matrix M3(2, 2, values);
    std::cout << M3;

    std::cout << "\n=== Test 4 : Constructeur de recopie ===\n";
    Matrix M4 = M3;  // Copie
    std::cout << M4;

    std::cout << "\n=== Test 5 : Opérateur d'affectation (copie) ===\n";
    Matrix M5;
    M5 = M3;  // Affectation par copie
    std::cout << M5;

    std::cout << "\n=== Test 6 : Constructeur par déplacement (rvalue temporaire) ===\n";
    Matrix M6 = Matrix(2, 2, values);  // rvalue -> déplacement
    std::cout << "M6 (créé à partir d'un temporaire):\n" << M6;

    std::cout << "\n=== Test 7 : Opérateur d'affectation par déplacement (rvalue temporaire) ===\n";
    Matrix M7;
    M7 = Matrix(2, 2, values);  // affectation depuis rvalue
    std::cout << "M7 (après affectation depuis un temporaire):\n" << M7;

    std::cout << "\n=== Test 8 : Opérateur d'accès [] ===\n";
    M3[0][1] = 10.0;  // Modifier un élément
    std::cout << "M3 après modification de l'élément (0,1) :\n" << M3;
    std::cout << "\n=== Fin des tests ===\n";
    return 0;
}
