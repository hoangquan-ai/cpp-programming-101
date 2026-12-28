#include <iostream>
#include <cstdint>
#include <vector>
#include <cmath>
#include <utility>

double determinant(const std::vector<std::vector<double>> &a);

int main(void){
    int64_t n;
    std::cout << "Enter size n: ";
    std::cin >> n;
    std::vector<std::vector<double>> a(n, std::vector<double>(n));
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    std::cout << "Determinant: " << determinant(a) << std::endl;
    return 0;
}

double determinant(const std::vector<std::vector<double>> &a){
    int64_t n = a.size();
    std::vector<std::vector<double>> b = a;
    double result = 1;
    for (int64_t col = 0; col < n; col++){
        int64_t pivot = col;
        for (int64_t i = col + 1; i < n; i++){
            if (std::fabs(b[i][col]) > std::fabs(b[pivot][col])){
                pivot = i;
            }
        }
        if (std::fabs(b[pivot][col]) < 1e-12){
            return 0;
        }
        if (pivot != col){
            std::swap(b[col], b[pivot]);
            result = -result;
        }
        result *= b[col][col];
        for (int64_t i = col + 1; i < n; i++){
            double factor = b[i][col] / b[col][col];
            for (int64_t j = col; j < n; j++){
                b[i][j] -= factor * b[col][j];
            }
        }
    }
    return result;
}
