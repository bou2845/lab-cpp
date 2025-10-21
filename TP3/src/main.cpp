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
    Matrix M4 = M3;
    std::cout << M4;

    std::cout << "\n=== Test 5 : Opérateur d'affectation (copie) ===\n";
    Matrix M5;
    M5 = M3;
    std::cout << M5;

    std::cout << "\n=== Test 6 : Constructeur par déplacement (rvalue temporaire) ===\n";
    Matrix M6 = Matrix(2, 2, values);
    std::cout << "M6 (créé à partir d'un temporaire):\n" << M6;

    std::cout << "\n=== Test 7 : Opérateur d'affectation par déplacement (rvalue temporaire) ===\n";
    Matrix M7;
    M7 = Matrix(2, 2, values);
    std::cout << "M7 (après affectation depuis un temporaire):\n" << M7;

    std::cout << "\n=== Test 8 : Opérateur d'accès [] ===\n";
    M3[0][1] = 10.0;
    std::cout << "M3 après modification de l'élément (0,1) :\n" << M3;

    std::cout << "\n=== Test 9 : Opérateur (i, j) ===\n";
    try {
        std::cout << "M3(1,1) = " << M3(1,1) << std::endl;
        M3(1,0) = 99.0;
        std::cout << "M3 après M3(1,0)=99.0 :\n" << M3;
    } catch (const std::exception& e) {
        std::cerr << "Erreur d'accès : " << e.what() << std::endl;
    }

    std::cout << "\n=== Test 10 : Opérateurs arithmétiques +, -, -unaire ===\n";
    Matrix M8 = M3 + M4;
    std::cout << "M3 + M4 =\n" << M8;
    Matrix M9 = M3 - M4;
    std::cout << "M3 - M4 =\n" << M9;
    Matrix M10 = -M3;
    std::cout << "-M3 =\n" << M10;

    std::cout << "\n=== Test 11 : Opérateur * (produit matriciel) ===\n";
    double valsA[] = {1, 2, 3, 4, 5, 6};
    double valsB[] = {7, 8, 9, 10, 11, 12};
    Matrix A(2, 3, valsA);
    Matrix B(3, 2, valsB);
    std::cout << "A = \n" << A;
    std::cout << "B = \n" << B;
    Matrix C = A * B;
    std::cout << "A * B = \n" << C;

    std::cout << "\n=== Test 12 : Méthode IsSquared() ===\n";
    std::cout << "M3 est carré ? " << (M3.IsSquared() ? "Oui" : "Non") << std::endl;
    std::cout << "A est carré ? " << (A.IsSquared() ? "Oui" : "Non") << std::endl;

    std::cout << "\n=== Test 13 : Fonction transpose() ===\n";
    try {
        Matrix T(2, 2, values);
        std::cout << "Avant transpose :\n" << T;
        T.transpose();
        std::cout << "Après transpose :\n" << T;
    } catch (const std::exception& e) {
        std::cerr << "Erreur lors de la transposition : " << e.what() << std::endl;
    }

    std::cout << "\n=== Fin de tous les tests ===\n";
    return 0;
}
