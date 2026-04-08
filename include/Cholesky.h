#pragma once
#include "../include/matrix.h"

class Cholesky {
private:
    Matrix L;

public:
    Cholesky();
    Matrix doCholesky(Matrix m);
    void print();






};