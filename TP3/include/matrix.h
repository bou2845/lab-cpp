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
    
    // Déstructeur 
    ~Matrix();
};





#endif MATRIX_H