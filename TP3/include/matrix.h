#ifndef MATRIX_H
#define MATRIX_H

#include <iostream>

/**
 * @class Matrix
 * @brief Représente une matrice à coefficient réel
 */
class Matrix
{
private:
    int rows;
    int cols;
    double* data;

public:
    // Constructeur par défaut
    Matrix();


    Matrix(int rows, int cols);
    
    // Constructeur par recopie
    Matrix(const Matrix& copie);

    // Déstructeur 
    ~Matrix();

    // Affichage
    void print(std::ostream& out) const;

    // Surcharge << 
    friend std::ostream& operator <<(std::ostream& out, const Matrix& mat);
};

#endif