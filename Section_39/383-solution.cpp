#include <iostream>
#include <cstdint>
#include <vector>

void sort_negative_positive(std::vector<std::vector<double>> &a);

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
    sort_negative_positive(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_negative_positive(std::vector<std::vector<double>> &a){
    size_t n = a[0].size();
    size_t total = a.size() * n;
    for (size_t p = 0; p + 1 < total; p++){
        for (size_t q = p + 1; q < total; q++){
            double x = a[p / n][p % n];
            double y = a[q / n][q % n];
            bool swap_negative = x < 0 && y < 0 && x > y;
            bool swap_positive = x > 0 && y > 0 && x < y;
            if (swap_negative || swap_positive){
                a[p / n][p % n] = y;
                a[q / n][q % n] = x;
            }
        }
    }
}
