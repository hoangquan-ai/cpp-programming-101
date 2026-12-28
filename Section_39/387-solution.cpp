#include <iostream>
#include <cstdint>
#include <vector>

void sort_rows_by_sum(std::vector<std::vector<double>> &a);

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
    sort_rows_by_sum(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_rows_by_sum(std::vector<std::vector<double>> &a){
    std::vector<double> sums(a.size(), 0);
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            sums[i] += a[i][j];
        }
    }
    for (size_t i = 0; i + 1 < a.size(); i++){
        for (size_t j = i + 1; j < a.size(); j++){
            if (sums[i] > sums[j]){
                double temp_sum = sums[i];
                sums[i] = sums[j];
                sums[j] = temp_sum;
                std::vector<double> temp_row = a[i];
                a[i] = a[j];
                a[j] = temp_row;
            }
        }
    }
}
