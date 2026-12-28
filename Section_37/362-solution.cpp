#include <iostream>
#include <cstdint>
#include <vector>

void rotate_columns_right(std::vector<std::vector<double>> &a);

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
    rotate_columns_right(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void rotate_columns_right(std::vector<std::vector<double>> &a){
    for (size_t i = 0; i < a.size(); i++){
        double last = a[i][a[i].size() - 1];
        for (size_t j = a[i].size() - 1; j > 0; j--){
            a[i][j] = a[i][j - 1];
        }
        a[i][0] = last;
    }
}
