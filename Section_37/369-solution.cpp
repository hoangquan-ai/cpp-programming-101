#include <iostream>
#include <cstdint>
#include <vector>

std::vector<std::vector<double>> rotate_270(const std::vector<std::vector<double>> &a);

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
    std::vector<std::vector<double>> b = rotate_270(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < b.size(); i++){
        for (size_t j = 0; j < b[i].size(); j++){
            std::cout << b[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

std::vector<std::vector<double>> rotate_270(const std::vector<std::vector<double>> &a){
    size_t m = a.size();
    size_t n = a[0].size();
    std::vector<std::vector<double>> b(n, std::vector<double>(m));
    for (size_t i = 0; i < m; i++){
        for (size_t j = 0; j < n; j++){
            b[n - 1 - j][i] = a[i][j];
        }
    }
    return b;
}
