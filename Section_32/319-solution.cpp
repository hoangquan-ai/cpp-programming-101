#include <iostream>
#include <cstdint>
#include <vector>

bool is_column_decreasing(const std::vector<std::vector<double>> &a, int64_t k);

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
    std::cout << "Column is decreasing: " << (is_column_decreasing(a, k) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_column_decreasing(const std::vector<std::vector<double>> &a, int64_t k){
    for (size_t i = 0; i + 1 < a.size(); i++){
        if (a[i][k] < a[i + 1][k]){
            return false;
        }
    }
    return true;
}
