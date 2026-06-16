#include "Matrix.h"
#include <stdexcept>

// Constructor
Matrix::Matrix(int rows, int cols)
    : rows(rows), cols(cols)
{
    // Initialize all elements to 0
    data.resize(rows, std::vector<double>(cols, 0.0));
}

int Matrix::getRows() const {
    return rows;
}

int Matrix::getCols() const {
    return cols;
}

void Matrix::set(int i, int j, double value) {
    data[i][j] = value;
}

double Matrix::get(int i, int j) const {
    return data[i][j];
}

void Matrix::print() const {
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            std::cout << data[i][j] << " ";
        }
        std::cout << std::endl;
    }
}

Matrix Matrix::multiply(const Matrix& other) const {

    // Matrix multiplication rule:
    // number of columns of first matrix
    // must equal number of rows of second matrix

    if(cols != other.rows) {
        throw std::invalid_argument("Matrix dimensions mismatch");
    }

    Matrix result(rows, other.cols);

    // Triple loop implementing:
    // C[i][j] = Σ A[i][k] * B[k][j]

    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < other.cols; j++) {

            double sum = 0.0;

            for(int k = 0; k < cols; k++) {
                sum += data[i][k] * other.data[k][j];
            }

            result.set(i, j, sum);
        }
    }

    return result;
}
Matrix Matrix::add(const Matrix& other) const {

    // Addition requires same dimensions
    if (rows != other.rows || cols != other.cols) {
        throw std::invalid_argument("Matrix dimensions mismatch");
    }

    Matrix result(rows, cols);

    // Add corresponding elements
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {

            result.set(i, j,
                data[i][j] + other.data[i][j]);
        }
    }

    return result;
}
Matrix Matrix::multiply(double scalar) const {

    Matrix result(rows, cols);

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {

            result.set(i, j,
                data[i][j] * scalar);
        }
    }

    return result;
}
Matrix Matrix::transpose() const {

    // Notice dimensions are reversed
    Matrix result(cols, rows);

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {

            // Swap indices
            result.set(j, i, data[i][j]);
        }
    }

    return result;
}