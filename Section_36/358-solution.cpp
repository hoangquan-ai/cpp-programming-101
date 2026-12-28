#include <iostream>
#include <cstdint>
#include <vector>

void swap_columns(std::vector<std::vector<double>> &a, int64_t c1, int64_t c2);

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
    int64_t c1;
    std::cout << "Enter c1: ";
    std::cin >> c1;
    int64_t c2;
    std::cout << "Enter c2: ";
    std::cin >> c2;
    swap_columns(a, c1, c2);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void swap_columns(std::vector<std::vector<double>> &a, int64_t c1, int64_t c2){
    for (size_t i = 0; i < a.size(); i++){
        double temp = a[i][c1];
        a[i][c1] = a[i][c2];
        a[i][c2] = temp;
    }
}
