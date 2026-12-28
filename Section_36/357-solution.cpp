#include <iostream>
#include <cstdint>
#include <vector>

void swap_rows(std::vector<std::vector<double>> &a, int64_t r1, int64_t r2);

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
    int64_t r1;
    std::cout << "Enter r1: ";
    std::cin >> r1;
    int64_t r2;
    std::cout << "Enter r2: ";
    std::cin >> r2;
    swap_rows(a, r1, r2);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void swap_rows(std::vector<std::vector<double>> &a, int64_t r1, int64_t r2){
    for (size_t j = 0; j < a[r1].size(); j++){
        double temp = a[r1][j];
        a[r1][j] = a[r2][j];
        a[r2][j] = temp;
    }
}
