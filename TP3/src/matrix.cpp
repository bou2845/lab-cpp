#include <cstring> 
#include "../include/matrix.h"

Matrix::Matrix(): rows(0), cols(0), data(nullptr) {
};

Matrix::Matrix(const int rows,const int cols): rows(rows), cols(cols), data(nullptr) {
    if (rows > 0 && cols > 0){
        data = new double[rows*cols]{0};

    };
};

Matrix::Matrix(const int rows,const int cols,const double* data): rows(rows), cols(cols), data(nullptr) {
    if (rows > 0 && cols > 0){
        this->data = new double[rows*cols];
        for (int i = 0; i < rows*cols; i++){
            this->data[i] = data[i];
        }
    };
};

Matrix::Matrix(const Matrix& copie) : rows(copie.rows), cols(copie.cols) {
    data = new double[rows * cols];
    std::memcpy(data, copie.data, rows * cols * sizeof(double));
};

Matrix::Matrix(Matrix&& other) : rows(other.rows), cols(other.cols), data(other.data) {
    other.rows = 0;
    other.cols = 0;
    other.data = nullptr;
}

Matrix::~Matrix() {
}

Matrix& Matrix::operator=(const Matrix& other_matrix) {
    if (this == &other_matrix)
        return *this;

    delete[] data;

    rows = other_matrix.rows;
    cols = other_matrix.cols;

    data = new double[rows * cols];

    std::memcpy(data, other_matrix.data, rows * cols * sizeof(double));

    return *this;
}

Matrix& Matrix::operator=(Matrix&& other)  {
    if (this != &other) {
        delete[] data;           
        data = other.data;       
        
        rows = other.rows;
        cols = other.cols;
        
        other.rows = 0;          
        other.cols = 0;
        
        other.data = nullptr;    
    }
    return *this;
}
void Matrix::print(std::ostream& out) const {
    if (rows == 0 || cols == 0) {
        out << "[Matrice Vide]\n";
    } else {
        out << "[";
        for (int i = 0; i < rows; i++) {
            out << (i==0?"":", ")  << "[";
            for (int j = 0; j < cols; j++) {
                out << (j==0?"":", ") << data[i * rows + j];
            }
            out << "]";
        }
        out << "]\n";
    }
}

std::ostream& operator <<(std::ostream& out, const Matrix& mat) {
    mat.print(out);
    return out;
}