#include <iostream>
#include <cstdint>
#include <vector>

bool is_prime(int64_t n);
void list_prime_rows(const std::vector<std::vector<int64_t>> &a);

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
    list_prime_rows(a);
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

void list_prime_rows(const std::vector<std::vector<int64_t>> &a){
    std::cout << "Rows containing a prime: ";
    for (size_t i = 0; i < a.size(); i++){
        bool ok = false;
        for (size_t j = 0; j < a[i].size(); j++){
            if (is_prime(a[i][j])){
                ok = true;
            }
        }
        if (ok){
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;
}
