#include <iostream>
#include <cstdint>
#include <vector>

double product_positive_column(const std::vector<std::vector<double>> &a, int64_t k);

int main(void){
    int64_t m, n;
    std::cout << "Enter number of rows: ";
    std::cin >> m;
    std::cout << "Enter number of columns: ";
    std::cin >> n;
    std::vector<std::vector<double>> a(m, std::vector<double>(n));
    for (int64_t i = 0; i < m; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    int64_t k;
    std::cout << "Enter column k: ";
    std::cin >> k;
    std::cout << "Product: " << product_positive_column(a, k) << std::endl;
    return 0;
}

double product_positive_column(const std::vector<std::vector<double>> &a, int64_t k){
    double result = 1;
    bool found = false;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i][k] > 0){
            result *= a[i][k];
                found = true;
        }
    }
    return found ? result : 0;
}
