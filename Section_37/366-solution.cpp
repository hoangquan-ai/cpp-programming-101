#include <iostream>
#include <cstdint>
#include <vector>

void remove_column(std::vector<std::vector<double>> &a, int64_t k);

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
    std::cout << "Enter k: ";
    std::cin >> k;
    remove_column(a, k);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void remove_column(std::vector<std::vector<double>> &a, int64_t k){
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = k; j + 1 < a[i].size(); j++){
            a[i][j] = a[i][j + 1];
        }
        a[i].pop_back();
    }
}
