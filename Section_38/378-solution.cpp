#include <iostream>
#include <cstdint>
#include <vector>

void sort_rows_alternate(std::vector<std::vector<double>> &a);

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
    sort_rows_alternate(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_rows_alternate(std::vector<std::vector<double>> &a){
    for (size_t r = 0; r < a.size(); r++){
        for (size_t i = 0; i + 1 < a[r].size(); i++){
            for (size_t j = i + 1; j < a[r].size(); j++){
                bool swap = r % 2 == 0 ? a[r][i] > a[r][j] : a[r][i] < a[r][j];
                if (swap){
                    double temp = a[r][i];
                    a[r][i] = a[r][j];
                    a[r][j] = temp;
                }
            }
        }
    }
}
