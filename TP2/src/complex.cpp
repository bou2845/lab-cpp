#include "../include/complex.h"
#include <cmath>

// Constructeur par défaut
Complex::Complex() : real(0.0), imag(0.0) {}

// Constructeur à partir de deux réels
Complex::Complex(double r, double i) : real(r), imag(i) {}

// Constructeur par recopie
Complex::Complex(const Complex& copie) : real(copie.real), imag(copie.imag) {}

// Opérateur d'affectation
Complex& Complex::operator=(const Complex& other_complex) {
    if (this != &other_complex) {
        real = other_complex.real;
        imag = other_complex.imag;
    }
    return *this;
}

// Opérateur d'addition 
Complex Complex::operator+(const Complex& c) const {
    return somme(*this, c);
}

// Opérateur de multiplication 
Complex Complex::operator*(const Complex& c) const {
    return produit(*this, c);
}

// Opérateur de soustraction 
Complex Complex::operator-(const Complex& c) const {
    return difference(*this, c);
}


// Getters
double Complex::getReal() const {
    return real;
}

double Complex::getImag() const {
    return imag;
}

double Complex::getModule() const {
    return sqrt(pow(real, 2) + pow(imag, 2));
}

double Complex::getArgument() const {
    return atan2(imag, real); 
}

// Affichage
void Complex::print() const {
    std::cout << "(" << real << " + " << imag << "i)" << std::endl;
}

// Echange
void Complex::swap() {
    double buff = real;
    real = imag;
    imag = buff; 
}

// Fonctions non membres
Complex somme(const Complex& a, const Complex& b) {
    return Complex(a.getReal() + b.getReal(), a.getImag() + b.getImag());
}

Complex difference(const Complex& a, const Complex& b) {
    return Complex(a.getReal() - b.getReal(), a.getImag() - b.getImag());
}

Complex produit(const Complex& a, const Complex& b) {
    return Complex(
        a.getReal() * b.getReal() - a.getImag() * b.getImag(),
        a.getReal() * b.getImag() + a.getImag() * b.getReal()
    );
}