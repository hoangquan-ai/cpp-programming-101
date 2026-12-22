#include <iostream>
#include <cstdint>
#include <vector>

int64_t gcd(int64_t a, int64_t b);
int64_t gcd_array(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "GCD: " << gcd_array(a) << std::endl;
    return 0;
}

int64_t gcd(int64_t a, int64_t b){
    while (b != 0){
        int64_t r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int64_t gcd_array(const std::vector<int64_t> &a){
    int64_t result = 0;
    for (size_t i = 0; i < a.size(); i++){
        result = gcd(result, a[i] < 0 ? -a[i] : a[i]);
    }
    return result;
}
