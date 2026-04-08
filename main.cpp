#include <iostream>
#include <Matrix.h>
#include <vector>
#include <Cholesky.h>
#include  <cmath>
using namespace std;

int main() {
    std::cout<<"Hello world"<<std::endl;
    vector<double> a = {7,1,4,1,6,1,4,1,6};
    Matrix m(3,3);
    m.set(a);
    m.print();
    Cholesky cholesky;
    cholesky.doCholesky(m);
    cholesky.print();






    return 0;

}