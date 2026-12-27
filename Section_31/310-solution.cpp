#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_distinct(const std::vector<std::vector<double>> &a);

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
    std::cout << "Number of distinct values: " << count_distinct(a) << std::endl;
    return 0;
}

int64_t count_distinct(const std::vector<std::vector<double>> &a){
    int64_t count = 0;
    size_t n = a[0].size();
    for (size_t p = 0; p < a.size() * n; p++){
        bool seen = false;
        for (size_t q = 0; q < p; q++){
            if (a[q / n][q % n] == a[p / n][p % n]){
                seen = true;
                break;
            }
        }
        if (!seen){
            count++;
        }
    }
    return count;
}
