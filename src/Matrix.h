#pragma once
#include <vector>
#include <iostream>


class Matrix {
    private:
    // Using a 2D vector to store the matrix data
    std::vector<std::vector<double>> data;
    // Number of rows and columns in the matrix
    int rows;
    int cols;

    public:
    // Constructor to initialize the matrix with given dimensions
    Matrix(int rows, int cols);
    // Getter functions to retrieve the number of rows and columns
    int getRows() const;
    int getCols() const;

    // Function to set the value at a specific position in the matrix
    void set(int i,int j, double value);
    double get(int i ,int j) const;
    void print() const;
    // Function to perform matrix multiplication
    Matrix multiply(const Matrix& other) const;

    // Matrix addition
    Matrix add(const Matrix& other) const;

    // Scalar multiplication
    Matrix multiply(double scalar) const;

    // Matrix transpose
    Matrix transpose() const;

};
