#include <iostream>
#include <cstdint>
#include <vector>

void list_increasing_columns(const std::vector<std::vector<double>> &a);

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
    list_increasing_columns(a);
    return 0;
}

void list_increasing_columns(const std::vector<std::vector<double>> &a){
    std::cout << "Increasing columns: ";
    for (size_t j = 0; j < a[0].size(); j++){
        bool ok = true;
        for (size_t i = 0; i + 1 < a.size(); i++){
            if (a[i][j] > a[i + 1][j]){
                ok = false;
            }
        }
        if (ok){
            std::cout << j << " ";
        }
    }
    std::cout << std::endl;
}
