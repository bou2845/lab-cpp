#include "../include/complex.h"
#include <cmath>

#define DEBUG

// Constructeur par défaut
Complex::Complex() : real(0.0), imag(0.0) {
    #ifdef DEBUG
        std::cout << "+++Complex()," << this << std::endl;
    #endif
}

// Constructeur à partir de deux réels
Complex::Complex(double r, double i) : real(r), imag(i) {
    #ifdef DEBUG
        std::cout << "+++Complex(" << r << "," << i << ")," << this << std::endl;
    #endif
}

// Constructeur par recopie
Complex::Complex(const Complex& copie) : real(copie.real), imag(copie.imag) {
    #ifdef DEBUG
        std::cout << "rrrComplex(" << real << "+i." << imag << ")," << &copie << std::endl;
    #endif
}

// Destructeur
Complex::~Complex() {
    #ifdef DEBUG
        std::cout << "---Complex(" << real << "+i." << imag << ")," << this << std::endl;
    #endif
}

// Opérateur d'affectation
Complex& Complex::operator=(const Complex& other_complex) {
    if (this != &other_complex) {
        real = other_complex.real;
        imag = other_complex.imag;
    }
    #ifdef DEBUG
        std::cout << "op=Complex(" << real << "+i." << imag << ")," << &other_complex << std::endl;
    #endif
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

Complex normalized(const Complex& a) {
    double mod = a.getModule();
    if (mod == 0) {
        return Complex(0, 0); // Retourne le complexe nul si le module est nul
    }
    return Complex(a.getReal() / mod, a.getImag() / mod);
}

void rotate(Complex& a, double angle) {
    double r = a.getModule();
    double arg = a.getArgument();
    a = Complex(r * cos(arg + angle), r * sin(arg + angle));
}

Complex maxModule(const Complex& a, const Complex& b) {
    return (a.getModule() >= b.getModule()) ? a : b;
}

void fillRootsOfUnity(Complex* racines, int n) {
    for (int k = 0; k < n; ++k) {
        double angle = 2 * M_PI * k / n;
        racines[k] = Complex(cos(angle), sin(angle));
    }
}