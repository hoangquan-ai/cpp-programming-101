#include <iostream>
#include <cstdint>
#include <vector>

bool is_prime(int64_t n);
std::vector<int64_t> primes_less_than(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::vector<int64_t> re = primes_less_than(n);
    std::cout << "Primes: ";
    for (auto it = re.begin(); it != re.end(); it++){
        std::cout << *it << " ";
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

std::vector<int64_t> primes_less_than(int64_t n){
    std::vector<int64_t> result;
    for (int64_t i = 2; i < n; i++){
        if (is_prime(i)){
            result.push_back(i);
        }
    }
    return result;
}
