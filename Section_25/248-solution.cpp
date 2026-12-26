#include <iostream>
#include <cstdint>
#include <vector>

bool is_prime(int64_t n);
void remove_prime(std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    remove_prime(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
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

void remove_prime(std::vector<int64_t> &a){
    size_t k = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (!(is_prime(a[i]))){
            a[k] = a[i];
            k++;
        }
    }
    a.resize(k);
}
