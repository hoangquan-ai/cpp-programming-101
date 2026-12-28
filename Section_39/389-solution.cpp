#include <iostream>
#include <cstdint>
#include <vector>

void sort_zigzag(std::vector<std::vector<double>> &a);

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
    sort_zigzag(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_zigzag(std::vector<std::vector<double>> &a){
    std::vector<double> values;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            values.push_back(a[i][j]);
        }
    }
    for (size_t i = 0; i + 1 < values.size(); i++){
        for (size_t j = i + 1; j < values.size(); j++){
            if (values[i] > values[j]){
                double temp = values[i];
                values[i] = values[j];
                values[j] = temp;
            }
        }
    }
    size_t k = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (i % 2 == 0){
            for (size_t j = 0; j < a[i].size(); j++){
                a[i][j] = values[k++];
            }
        } else {
            for (size_t j = a[i].size(); j > 0; j--){
                a[i][j - 1] = values[k++];
            }
        }
    }
}
