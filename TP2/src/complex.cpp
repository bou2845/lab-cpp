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
    return Complex(real + c.real, imag + c.imag);
}

// Opérateur de multiplication 
Complex Complex::operator*(const Complex& c) const {
    double real_part = real * c.real - imag * c.imag;
    double imag_part = real * c.imag + imag * c.real;
    return Complex(real_part, imag_part);
}

// Opérateur de soustraction 
Complex Complex::operator-(const Complex& c) const {
    return Complex(real - c.real, imag - c.imag);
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
