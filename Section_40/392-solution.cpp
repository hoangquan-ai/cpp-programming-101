#include <iostream>
#include <cstdint>
#include <vector>

std::vector<std::vector<double>> max_row_column_matrix(const std::vector<std::vector<double>> &a);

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
    std::vector<std::vector<double>> b = max_row_column_matrix(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < b.size(); i++){
        for (size_t j = 0; j < b[i].size(); j++){
            std::cout << b[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

std::vector<std::vector<double>> max_row_column_matrix(const std::vector<std::vector<double>> &a){
    std::vector<std::vector<double>> b = a;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            double max = a[i][j];
            for (size_t y = 0; y < a[i].size(); y++){
                if (a[i][y] > max){
                    max = a[i][y];
                }
            }
            for (size_t x = 0; x < a.size(); x++){
                if (a[x][j] > max){
                    max = a[x][j];
                }
            }
            b[i][j] = max;
        }
    }
    return b;
}
