#include <iostream>
#include <cstdint>
#include <vector>

bool is_prime(int64_t n);
int64_t max_prime(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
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

int64_t max_prime(const std::vector<int64_t> &a){
    int64_t result = -1;
    bool found = false;
    for (size_t i = 0; i < a.size(); i++){
        if (is_prime(a[i]) && (!found || a[i] > result)){
            result = a[i];
            found = true;
        }
    }
    return result;
}
