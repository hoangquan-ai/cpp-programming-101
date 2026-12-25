#include <iostream>
#include <cstdint>
#include <vector>

bool is_prime(int64_t n);
bool appeared_before(const std::vector<int64_t> &a, size_t k);
int64_t count_distinct_prime(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Number of distinct primes: " << count_distinct_prime(a) << std::endl;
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

bool appeared_before(const std::vector<int64_t> &a, size_t k){
    for (size_t i = 0; i < k; i++){
        if (a[i] == a[k]){
            return true;
        }
    }
    return false;
}

int64_t count_distinct_prime(const std::vector<int64_t> &a){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (is_prime(a[i]) && !appeared_before(a, i)){
            count++;
        }
    }
    return count;
}
