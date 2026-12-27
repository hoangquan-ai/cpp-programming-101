#include <iostream>
#include <cstdint>
#include <vector>

void list_mixed_rows(const std::vector<std::vector<double>> &a);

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
    list_mixed_rows(a);
    return 0;
}

void list_mixed_rows(const std::vector<std::vector<double>> &a){
    std::cout << "Rows: ";
    for (size_t i = 0; i < a.size(); i++){
        bool negative = false;
        bool zero = false;
        bool positive = false;
        for (size_t j = 0; j < a[i].size(); j++){
            if (a[i][j] < 0) negative = true;
            if (a[i][j] == 0) zero = true;
            if (a[i][j] > 0) positive = true;
        }
        if (negative && zero && positive){
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;
}
