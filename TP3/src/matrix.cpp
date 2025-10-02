#include <matrix.h>

#include "../include/matrix.h"

Matrix::Matrix(int rows, int cols): rows(rows), cols(cols) {
    data = new double[rows*cols]{0};
};


