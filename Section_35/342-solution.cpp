#include <iostream>
#include <cstdint>
#include <vector>

bool is_prime(int64_t n);
int64_t max_prime(const std::vector<std::vector<int64_t>> &a);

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
    std::cout << "Largest prime: " << max_prime(a) << std::endl;
    return 0;
}

bool is_prime(int64_t n){
    if (n < 2) return false;
    for (int64_t i = 2; i <= n / i; i++){
        if (n % i == 0){
            return false;
        }
    }
    return true;
}

int64_t max_prime(const std::vector<std::vector<int64_t>> &a){
    int64_t result = -1;
    bool found = false;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (is_prime(a[i][j]) && (!found || a[i][j] > result)){
                result = a[i][j];
                found = true;
            }
        }
    }
    return result;
}
