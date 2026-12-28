#include <iostream>
#include <cstdint>
#include <vector>

void sort_columns_alternate(std::vector<std::vector<double>> &a);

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
    sort_columns_alternate(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_columns_alternate(std::vector<std::vector<double>> &a){
    for (size_t c = 0; c < a[0].size(); c++){
        for (size_t i = 0; i + 1 < a.size(); i++){
            for (size_t j = i + 1; j < a.size(); j++){
                bool swap = c % 2 == 0 ? a[i][c] < a[j][c] : a[i][c] > a[j][c];
                if (swap){
                    double temp = a[i][c];
                    a[i][c] = a[j][c];
                    a[j][c] = temp;
                }
            }
        }
    }
}
