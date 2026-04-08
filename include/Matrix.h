#pragma once
#include <vector>


class Matrix {
private:
        std::vector<double> m_data;
        int m_cols;
        int m_rows;
public:
        Matrix(int rows, int cols);

        void set(std::vector<double> vector);

        double get(int row, int col);

        int getSize();

        void print();

        void setMem(int row, int col, double value);

        std::vector<double> getVector();

};

