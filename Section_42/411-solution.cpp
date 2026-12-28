#include <iostream>
#include <cstdint>
#include <vector>

bool is_main_diagonal_increasing(const std::vector<std::vector<double>> &a);

int main(void){
    int64_t n;
    std::cout << "Enter size n: ";
    std::cin >> n;
    std::vector<std::vector<double>> a(n, std::vector<double>(n));
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    std::cout << "Main diagonal is increasing: " << (is_main_diagonal_increasing(a) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_main_diagonal_increasing(const std::vector<std::vector<double>> &a){
    for (size_t i = 0; i + 1 < a.size(); i++){
        if (a[i][i] > a[i + 1][i + 1]){
            return false;
        }
    }
    return true;
}
