#include "../include/matrix.h"

Matrix::Matrix(): rows(0), cols(0), data(nullptr) {
};

Matrix::Matrix(int rows, int cols): rows(rows), cols(cols), data(nullptr) {
    if (rows > 0 && cols > 0){
        data = new double[rows*cols]{0};

    };
};

// Destructeur
Matrix::~Matrix() {
}

