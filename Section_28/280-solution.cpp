#include <iostream>
#include <cstdint>
#include <vector>

bool is_prime(int64_t n);
std::vector<int64_t> prime_array(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::vector<int64_t> b = prime_array(a);
    std::cout << "Array b: ";
    for (size_t i = 0; i < b.size(); i++){
        std::cout << b[i] << " ";
    }
    std::cout << std::endl;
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

std::vector<int64_t> prime_array(const std::vector<int64_t> &a){
    std::vector<int64_t> b;
    for (size_t i = 0; i < a.size(); i++){
        if (is_prime(a[i])){
            b.push_back(a[i]);
        }
    }
    return b;
}
