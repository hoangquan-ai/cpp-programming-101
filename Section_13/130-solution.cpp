#include <iostream>
#include <cstdint>
#include <vector>

bool is_perfect_number(int64_t n);
int64_t min_perfect(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Smallest perfect number: " << min_perfect(a) << std::endl;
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

int64_t min_perfect(const std::vector<int64_t> &a){
    int64_t result = -1;
    bool found = false;
    for (size_t i = 0; i < a.size(); i++){
        if (is_perfect_number(a[i]) && (!found || a[i] < result)){
            result = a[i];
            found = true;
        }
    }
    return result;
}
