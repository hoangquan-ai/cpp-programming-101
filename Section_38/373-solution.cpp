#include <iostream>
#include <cstdint>
#include <vector>

void sort_row_descending(std::vector<std::vector<double>> &a, int64_t k);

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
    std::cout << "Enter row k: ";
    std::cin >> k;
    sort_row_descending(a, k);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_row_descending(std::vector<std::vector<double>> &a, int64_t k){
    for (size_t i = 0; i + 1 < a[k].size(); i++){
        for (size_t j = i + 1; j < a[k].size(); j++){
            if (a[k][i] < a[k][j]){
                double temp = a[k][i];
                a[k][i] = a[k][j];
                a[k][j] = temp;
            }
        }
    }
}
