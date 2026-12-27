#include <iostream>
#include <cstdint>
#include <vector>

bool is_perfect_square(int64_t n);
void list_columns_with_square(const std::vector<std::vector<int64_t>> &a);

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
    list_columns_with_square(a);
    return 0;
}

bool is_perfect_square(int64_t n){
    for (int64_t i = 0; i * i <= n; i++){
        if (i * i == n){
            return true;
        }
    }
    return false;
}

void list_columns_with_square(const std::vector<std::vector<int64_t>> &a){
    std::cout << "Columns containing a perfect square: ";
    for (size_t j = 0; j < a[0].size(); j++){
        bool ok = false;
        for (size_t i = 0; i < a.size(); i++){
            if (is_perfect_square(a[i][j])){
                ok = true;
            }
        }
        if (ok){
            std::cout << j << " ";
        }
    }
    std::cout << std::endl;
}
