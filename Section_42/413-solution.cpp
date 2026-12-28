#include <iostream>
#include <cstdint>
#include <vector>

bool is_symmetric_anti(const std::vector<std::vector<double>> &a);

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
    std::cout << "Symmetric across anti-diagonal: " << (is_symmetric_anti(a) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_symmetric_anti(const std::vector<std::vector<double>> &a){
    size_t n = a.size();
    for (size_t i = 0; i < n; i++){
        for (size_t j = 0; j < n; j++){
            if (a[i][j] != a[n - 1 - j][n - 1 - i]){
                return false;
            }
        }
    }
    return true;
}
