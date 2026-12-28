#include <iostream>
#include <cstdint>
#include <vector>

void mirror_vertical(std::vector<std::vector<double>> &a);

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
    mirror_vertical(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void mirror_vertical(std::vector<std::vector<double>> &a){
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size() / 2; j++){
            double temp = a[i][j];
            a[i][j] = a[i][a[i].size() - 1 - j];
            a[i][a[i].size() - 1 - j] = temp;
        }
    }
}
