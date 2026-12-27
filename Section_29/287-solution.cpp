#include <iostream>
#include <cstdint>
#include <vector>

void sort_matrix(std::vector<std::vector<double>> &a);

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
    sort_matrix(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_matrix(std::vector<std::vector<double>> &a){
    size_t n = a[0].size();
    size_t total = a.size() * n;
    for (size_t p = 0; p + 1 < total; p++){
        for (size_t q = p + 1; q < total; q++){
            if (a[p / n][p % n] > a[q / n][q % n]){
                double temp = a[p / n][p % n];
                a[p / n][p % n] = a[q / n][q % n];
                a[q / n][q % n] = temp;
            }
        }
    }
}
