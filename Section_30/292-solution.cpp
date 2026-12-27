#include <iostream>
#include <cstdint>
#include <vector>

double sum_positive_row(const std::vector<std::vector<double>> &a, int64_t k);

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
    std::cout << "Enter row k: ";
    std::cin >> k;
    std::cout << "Sum: " << sum_positive_row(a, k) << std::endl;
    return 0;
}

double sum_positive_row(const std::vector<std::vector<double>> &a, int64_t k){
    double result = 0;
    for (size_t j = 0; j < a[k].size(); j++){
        if (a[k][j] > 0){
            result += a[k][j];
        }
    }
    return result;
}
