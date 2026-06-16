#include "Matrix.h"

int main() {

    Matrix A(2,2);
    Matrix B(2,2);

    A.set(0,0,1);
    A.set(0,1,2);
    A.set(1,0,3);
    A.set(1,1,4);

    B.set(0,0,5);
    B.set(0,1,6);
    B.set(1,0,7);
    B.set(1,1,8);

    std::cout << "A + B:\n";
    Matrix C = A.add(B);
    C.print();

    std::cout << "\n2 * A:\n";
    Matrix D = A.multiply(2.0);
    D.print();

    std::cout << "\nTranspose of A:\n";
    Matrix T = A.transpose();
    T.print();

    return 0;
}