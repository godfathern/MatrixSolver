#include "../include/Cholesky.h"
#include <cmath>
#include <vector>
#include <iostream>
#include <iomanip>

Cholesky::Cholesky() : L(3,3) {

}


Matrix Cholesky::doCholesky(Matrix m) {
    for (int i = 0; i < 3; ++i) {
        for (int k = 0; k <= i; ++k) {
            double s = 0.000f;
            for (int j = 0; j < k; ++j) {
                s = s + L.get(i,j)*L.get(k,j);
            }
            if (i == k) {

                L.setMem(i,k,sqrt(m.get(i,i)- s));
                std::cout<<sqrt(m.get(i,i)- s)<<std::endl;
            }
            else {
                L.setMem(i, k, (1.0 / L.get(k, k) * (m.get(i, k) - s)));
            }
        }
    }
    return L;
}

void Cholesky::print() {
    // Set format to fixed-point and show 10 decimal places
    std::cout << std::fixed << std::setprecision(10);

    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {
            // Use std::setw to keep columns aligned even with long decimals
            std::cout << std::setw(15) << L.get(i, j) << " ";
        }
        std::cout << std::endl;
    }
}


