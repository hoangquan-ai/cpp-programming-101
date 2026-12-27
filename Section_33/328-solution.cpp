#include <iostream>
#include <cstdint>
#include <vector>

void list_decreasing_rows(const std::vector<std::vector<double>> &a);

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
    list_decreasing_rows(a);
    return 0;
}

void list_decreasing_rows(const std::vector<std::vector<double>> &a){
    std::cout << "Decreasing rows: ";
    for (size_t i = 0; i < a.size(); i++){
        bool ok = true;
        for (size_t j = 0; j + 1 < a[i].size(); j++){
            if (a[i][j] < a[i][j + 1]){
                ok = false;
            }
        }
        if (ok){
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;
}
