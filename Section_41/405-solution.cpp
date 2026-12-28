#include <iostream>
#include <cstdint>
#include <vector>

void max_sum_square(const std::vector<std::vector<double>> &a, int64_t k);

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
    int64_t k;
    std::cout << "Enter k: ";
    std::cin >> k;
    max_sum_square(a, k);
    return 0;
}

void max_sum_square(const std::vector<std::vector<double>> &a, int64_t k){
    int64_t n = a.size();
    double best = 0;
    int64_t r = 0, c = 0;
    bool found = false;
    for (int64_t i = 0; i + k <= n; i++){
        for (int64_t j = 0; j + k <= n; j++){
            double sum = 0;
            for (int64_t x = i; x < i + k; x++){
                for (int64_t y = j; y < j + k; y++){
                    sum += a[x][y];
                }
            }
            if (!found || sum > best){
                best = sum;
                r = i;
                c = j;
                found = true;
            }
        }
    }
    std::cout << "Matrix B:" << std::endl;
    for (int64_t x = r; x < r + k; x++){
        for (int64_t y = c; y < c + k; y++){
            std::cout << a[x][y] << " ";
        }
        std::cout << std::endl;
    }
    std::cout << "Sum: " << best << std::endl;
}
