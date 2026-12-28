#include <iostream>
#include <cstdint>
#include <vector>

int64_t sum_even_border(const std::vector<std::vector<int64_t>> &a);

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
    std::cout << "Sum: " << sum_even_border(a) << std::endl;
    return 0;
}

int64_t sum_even_border(const std::vector<std::vector<int64_t>> &a){
    int64_t result = 0;
    int64_t n = a.size();
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            if ((i == 0 || i == n - 1 || j == 0 || j == n - 1) && a[i][j] % 2 == 0){
                result += a[i][j];
            }
        }
    }
    return result;
}
