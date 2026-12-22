#include <iostream>
#include <cstdint>
#include <vector>

bool is_perfect_number(int64_t n);
int64_t last_perfect_index(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Index of last perfect number: " << last_perfect_index(a) << std::endl;
    return 0;
}

bool is_perfect_number(int64_t n){
    if (n <= 1) return false;
    int64_t sum = 0;
    for (int64_t i = 1; i < n; i++){
        if (n % i == 0){
            sum += i;
        }
    }
    return sum == n;
}

int64_t last_perfect_index(const std::vector<int64_t> &a){
    for (int64_t i = a.size() - 1; i >= 0; i--){
        if (is_perfect_number(a[i])){
            return i;
        }
    }
    return -1;
}
