#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_negative_anti_diagonal(const std::vector<std::vector<double>> &a);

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
    std::cout << "Count: " << count_negative_anti_diagonal(a) << std::endl;
    return 0;
}

int64_t count_negative_anti_diagonal(const std::vector<std::vector<double>> &a){
    int64_t result = 0;
    int64_t n = a.size();
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            if (i + j == n - 1 && a[i][j] < 0){
                result++;
            }
        }
    }
    return result;
}
