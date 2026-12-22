#include <iostream>
#include <cstdint>
#include <vector>

bool is_all_odd_digit(int64_t n);
int64_t max_all_odd_digit(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Largest value with all odd digits: " << max_all_odd_digit(a) << std::endl;
    return 0;
}

bool is_all_odd_digit(int64_t n){
    if (n < 0) n = -n;
    do {
        if ((n % 10) % 2 == 0){
            return false;
        }
        n /= 10;
    } while (n > 0);
    return true;
}

int64_t max_all_odd_digit(const std::vector<int64_t> &a){
    int64_t result = 0;
    bool found = false;
    for (size_t i = 0; i < a.size(); i++){
        if (is_all_odd_digit(a[i]) && (!found || a[i] > result)){
            result = a[i];
            found = true;
        }
    }
    return result;
}
