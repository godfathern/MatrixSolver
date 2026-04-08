#include "../include/Matrix.h"
#include <iostream>
#include <vector>
Matrix::Matrix(int rows, int cols)
: m_rows(rows), m_cols(cols)
{
    m_data.resize(rows * cols, 0.0);
}

double Matrix::get(int row, int col) {
    return m_data[m_cols*row+ col];
}

std::vector<double> Matrix::getVector() {
    return m_data;
}

void Matrix::set(std::vector<double> vector) {
    m_data = vector;
}

int Matrix::getSize() {
    return m_rows;
}

void Matrix::print() {
    for (int i = 0; i < m_rows; ++i) {
        for (int j = 0; j < m_cols; ++j) {
            std::cout << m_data[i * m_cols + j] << " ";
        }
        std::cout << std::endl;
    }
}

void Matrix::setMem(int row, int col, double value) {
    m_data[m_cols*row+ col] = value;
}
