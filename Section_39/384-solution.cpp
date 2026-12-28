#include <iostream>
#include <cstdint>
#include <vector>

void sort_even_odd(std::vector<std::vector<int64_t>> &a);

int main(void){
    int64_t m, n;
    std::cout << "Enter number of rows: ";
    std::cin >> m;
    std::cout << "Enter number of columns: ";
    std::cin >> n;
    std::vector<std::vector<int64_t>> a(m, std::vector<int64_t>(n));
    for (int64_t i = 0; i < m; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    sort_even_odd(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void sort_even_odd(std::vector<std::vector<int64_t>> &a){
    size_t n = a[0].size();
    size_t total = a.size() * n;
    for (size_t p = 0; p + 1 < total; p++){
        for (size_t q = p + 1; q < total; q++){
            int64_t x = a[p / n][p % n];
            int64_t y = a[q / n][q % n];
            bool swap_even = x % 2 == 0 && y % 2 == 0 && x > y;
            bool swap_odd = x % 2 != 0 && y % 2 != 0 && x < y;
            if (swap_even || swap_odd){
                a[p / n][p % n] = y;
                a[q / n][q % n] = x;
            }
        }
    }
}
