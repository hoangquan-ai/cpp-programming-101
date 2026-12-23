#include <iostream>
#include <cstdint>
#include <vector>

bool is_all_odd_digit(int64_t n);
void list_all_odd_digit(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_all_odd_digit(a);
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

void list_all_odd_digit(const std::vector<int64_t> &a){
    std::cout << "Values with all odd digits: ";
    for (size_t i = 0; i < a.size(); i++){
        if (is_all_odd_digit(a[i])){
            std::cout << a[i] << " ";
        }
    }
    std::cout << std::endl;
}
