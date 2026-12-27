#include <iostream>
#include <cstdint>
#include <vector>

void list_rows_with_max(const std::vector<std::vector<double>> &a);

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
    list_rows_with_max(a);
    return 0;
}

void list_rows_with_max(const std::vector<std::vector<double>> &a){
    double max = a[0][0];
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] > max){
                max = a[i][j];
            }
        }
    }
    std::cout << "Rows containing the largest value: ";
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] == max){
                std::cout << i << " ";
                break;
            }
        }
    }
    std::cout << std::endl;
}
