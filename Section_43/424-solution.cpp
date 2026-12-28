#include <iostream>
#include <cstdint>
#include <vector>
#include <cmath>
#include <utility>

bool inverse_matrix(const std::vector<std::vector<double>> &a, std::vector<std::vector<double>> &result);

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
    std::vector<std::vector<double>> result;
    if (!inverse_matrix(a, result)){
        std::cout << "The matrix is not invertible" << std::endl;
        return 0;
    }
    std::cout << "Inverse matrix:" << std::endl;
    for (size_t i = 0; i < result.size(); i++){
        for (size_t j = 0; j < result[i].size(); j++){
            std::cout << result[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

bool inverse_matrix(const std::vector<std::vector<double>> &a, std::vector<std::vector<double>> &result){
    int64_t n = a.size();
    std::vector<std::vector<double>> b = a;
    result.assign(n, std::vector<double>(n, 0));
    for (int64_t i = 0; i < n; i++){
        result[i][i] = 1;
    }
    for (int64_t col = 0; col < n; col++){
        int64_t pivot = col;
        for (int64_t i = col + 1; i < n; i++){
            if (std::fabs(b[i][col]) > std::fabs(b[pivot][col])){
                pivot = i;
            }
        }
        if (std::fabs(b[pivot][col]) < 1e-12){
            return false;
        }
        std::swap(b[col], b[pivot]);
        std::swap(result[col], result[pivot]);
        double p = b[col][col];
        for (int64_t j = 0; j < n; j++){
            b[col][j] /= p;
            result[col][j] /= p;
        }
        for (int64_t i = 0; i < n; i++){
            if (i != col){
                double factor = b[i][col];
                for (int64_t j = 0; j < n; j++){
                    b[i][j] -= factor * b[col][j];
                    result[i][j] -= factor * result[col][j];
                }
            }
        }
    }
    return true;
}
