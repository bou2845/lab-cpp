#ifndef COMPLEX_H
#define COMPLEX_H

#include <iostream>

/**
 * @class Complex
 * @brief Représente un nombre complexe avec une partie réelle et une partie imaginaire
 */
class Complex {
private:
    double real;
    double imag;

public:
    // Constructeur par défaut
    Complex();

    // Constructeur à partir de deux réels
    Complex(double r, double i);

    // Constructeur par recopie
    Complex(const Complex& copie);

    // Destructeur
    ~Complex();
    
    // Opérateur d'affectation
    Complex& operator=(const Complex& other_complex);
    // Opérateurs +-*
    Complex operator+(const Complex& c) const;
    Complex operator-(const Complex& c) const;
    Complex operator*(const Complex& c) const;
    // Getters 
    double getReal() const;
    double getImag() const;
    double getModule() const;
    double getArgument() const;

    // Affichage
    void print() const;

    // Echange
    void swap();
};

// Fonctions non membres
Complex somme(const Complex& a, const Complex& b);
Complex difference(const Complex& a, const Complex& b);
Complex produit(const Complex& a, const Complex& b);

Complex normalized(const Complex& a);
void rotate(Complex& a, double angle);
Complex maxModule(const Complex& a, const Complex& b);
void fillRootsOfUnity(Complex* racines, int n);

#endif
