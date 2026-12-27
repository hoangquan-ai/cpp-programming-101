#include <iostream>
#include <cstdint>
#include <vector>

bool is_row_increasing(const std::vector<std::vector<double>> &a, int64_t k);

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
    std::cout << "Row is increasing: " << (is_row_increasing(a, k) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_row_increasing(const std::vector<std::vector<double>> &a, int64_t k){
    for (size_t j = 0; j + 1 < a[k].size(); j++){
        if (a[k][j] > a[k][j + 1]){
            return false;
        }
    }
    return true;
}
