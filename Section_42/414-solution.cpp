#include <iostream>
#include <cstdint>
#include <vector>

bool is_magic_square(const std::vector<std::vector<int64_t>> &a);

int main(void){
    int64_t n;
    std::cout << "Enter size n: ";
    std::cin >> n;
    std::vector<std::vector<int64_t>> a(n, std::vector<int64_t>(n));
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    std::cout << "Is magic square: " << (is_magic_square(a) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_magic_square(const std::vector<std::vector<int64_t>> &a){
    int64_t n = a.size();
    int64_t target = 0;
    for (int64_t j = 0; j < n; j++){
        target += a[0][j];
    }
    int64_t main_sum = 0;
    int64_t anti_sum = 0;
    for (int64_t i = 0; i < n; i++){
        int64_t row_sum = 0;
        int64_t column_sum = 0;
        for (int64_t j = 0; j < n; j++){
            row_sum += a[i][j];
            column_sum += a[j][i];
        }
        if (row_sum != target || column_sum != target){
            return false;
        }
        main_sum += a[i][i];
        anti_sum += a[i][n - 1 - i];
    }
    return main_sum == target && anti_sum == target;
}
