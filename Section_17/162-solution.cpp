#include <iostream>
#include <cstdint>
#include <vector>

bool is_prime(int64_t n);
void list_prime_index(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_prime_index(a);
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

void list_prime_index(const std::vector<int64_t> &a){
    std::cout << "Indices of primes: ";
    for (size_t i = 0; i < a.size(); i++){
        if (is_prime(a[i])){
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;
}
