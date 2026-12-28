#include <iostream>
#include <cstdint>
#include <vector>

bool is_prime(int64_t n);
void print_prime_ascending(const std::vector<std::vector<int64_t>> &a);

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
    print_prime_ascending(a);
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

void print_prime_ascending(const std::vector<std::vector<int64_t>> &a){
    std::vector<int64_t> values;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            if (is_prime(a[i][j])){
                values.push_back(a[i][j]);
            }
        }
    }
    for (size_t i = 0; i + 1 < values.size(); i++){
        for (size_t j = i + 1; j < values.size(); j++){
            if (values[i] > values[j]){
                int64_t temp = values[i];
                values[i] = values[j];
                values[j] = temp;
            }
        }
    }
    std::cout << "Primes: ";
    for (size_t i = 0; i < values.size(); i++){
        std::cout << values[i] << " ";
    }
    std::cout << std::endl;
}
