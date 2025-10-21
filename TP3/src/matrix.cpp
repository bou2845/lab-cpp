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
    delete[] data;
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
                out << (j==0?"":", ") << data[i * cols + j];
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


double* Matrix::operator[](const int index) {
    if (index < 0 || index >= rows) {
        throw std::out_of_range("Index hors limites");
    }
    return &data[index * cols];
}

double & Matrix::operator()(const int i, const int j) const {
    if(i<0 ||(i > rows-1 && j > cols-1))
    {
        throw std::out_of_range("Index out of bounds");
    }
    return data[i*cols+j];
}

Matrix Matrix::operator+(const Matrix& other) const {
    if (rows != other.rows || cols != other.cols) {
        throw std::invalid_argument("Matrices de tailles différentes");
    }

    Matrix result(rows, cols);
    for (int i = 0; i < rows * cols; i++) {
        result.data[i] = data[i] + other.data[i];
    }
    return result;
}


Matrix Matrix::operator-(const Matrix& other) const {
    if (rows != other.rows || cols != other.cols) {
        throw std::invalid_argument("Matrices de tailles différentes");
    }

    Matrix result(rows, cols);
    for (int i = 0; i < rows * cols; i++) {
        result.data[i] = data[i] - other.data[i];
    }
    return result;
}

Matrix Matrix::operator-() const {
    Matrix result(rows, cols);
    for (int i = 0; i < rows * cols; i++) {
        result.data[i] = -data[i];
    }
    return result;
}

Matrix operator*(const Matrix& a, const Matrix& b) {
    if (a.cols != b.rows) {
        throw std::invalid_argument("Matrices non compatibles pour la multiplication");
    }

    Matrix result(a.rows, b.cols);
    for (int i = 0; i < a.rows; i++) {
        for (int j = 0; j < b.cols; j++) {
            result.data[i * b.cols + j] = 0;
            for (int k = 0; k < a.cols; k++) {
                result.data[i * b.cols + j] += a.data[i * a.cols + k] * b.data[k * b.cols + j];
            }
        }
    }
    return result;
}

bool Matrix::IsSquared() const {
    return rows == cols ;
}

void Matrix::transpose() {
    if (rows != cols)
        throw std::out_of_range("Matrix transpose not allowed");
    for (int i = 0; i < rows; i++) {
        for (int j = i + 1; j < cols; j++) {
            std::swap(data[i * cols + j], data[j * cols + i]);
        }
    }
}
