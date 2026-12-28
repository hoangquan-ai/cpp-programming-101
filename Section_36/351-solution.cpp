#include <iostream>
#include <cstdint>
#include <vector>

void list_min_sum_columns(const std::vector<std::vector<double>> &a);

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
    list_min_sum_columns(a);
    return 0;
}

void list_min_sum_columns(const std::vector<std::vector<double>> &a){
    std::vector<double> values(a[0].size());
    for (size_t j = 0; j < a[0].size(); j++){
        double value = 0;
        for (size_t i = 0; i < a.size(); i++){
            value += a[i][j];
        }
        values[j] = value;
    }
    double best = values[0];
    for (size_t k = 1; k < values.size(); k++){
        if (values[k] < best){
            best = values[k];
        }
    }
    std::cout << "Columns with smallest sum: ";
    for (size_t k = 0; k < values.size(); k++){
        if (values[k] == best){
            std::cout << k << " ";
        }
    }
    std::cout << std::endl;
}
