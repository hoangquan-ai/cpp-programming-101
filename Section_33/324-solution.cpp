#include <iostream>
#include <cstdint>
#include <vector>

void list_rows_with_even(const std::vector<std::vector<int64_t>> &a);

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
    list_rows_with_even(a);
    return 0;
}

void list_rows_with_even(const std::vector<std::vector<int64_t>> &a){
    std::cout << "Rows containing an even value: ";
    for (size_t i = 0; i < a.size(); i++){
        bool ok = false;
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] % 2 == 0){
                ok = true;
            }
        }
        if (ok){
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;
}
