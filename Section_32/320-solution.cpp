#include <iostream>
#include <cstdint>
#include <vector>

bool is_decreasing_matrix(const std::vector<std::vector<double>> &a);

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
    std::cout << "Decreasing along rows and columns: " << (is_decreasing_matrix(a) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_decreasing_matrix(const std::vector<std::vector<double>> &a){
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (j + 1 < a[i].size() && a[i][j] < a[i][j + 1]){
                return false;
            }
            if (i + 1 < a.size() && a[i][j] < a[i + 1][j]){
                return false;
            }
        }
    }
    return true;
}
