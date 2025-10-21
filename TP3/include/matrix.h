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

    // Constructeur vide 
    Matrix(const int rows,const int cols);
    
    // Constructeur à partir d'un tableau
    Matrix(const int rows,const int cols,const double* data);

    // Constructeur par recopie
    Matrix(const Matrix& copie);

    // Constructeur par déplacement
    Matrix(Matrix&& other);

    // Déstructeur 
    ~Matrix();

    // Opérateur d'affectation
    Matrix& operator=(const Matrix& other_matrix);

    // Opérateur d'affectation par déplacement
    Matrix& operator=(Matrix&& other);

    // Affichage
    void print(std::ostream& out) const;

    // operateur []
    double* operator[](const int index);

    // operateur ()
    double & operator()(int i, int j) const;

    // + binaire
    Matrix operator+(const Matrix& other) const;

    // - binaire
    Matrix operator-(const Matrix& other) const;

    // - unaire
    Matrix operator-() const;

    // *
    friend Matrix operator*(const Matrix& a, const Matrix& b);

    // Opérateur >> 
    // ????

    // test Matrice Carré
    [[nodiscard]] bool IsSquared() const;

    // transposé une matrice
    void transpose();
};

// Surcharge << 
std::ostream& operator<<(std::ostream& out, const Matrix& mat);
#endif