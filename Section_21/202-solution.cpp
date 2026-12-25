#include <iostream>
#include <cstdint>
#include <vector>
#include <cmath>

int64_t count_same_sign_greater_pairs(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Count: " << count_same_sign_greater_pairs(a) << std::endl;
    return 0;
}

int64_t count_same_sign_greater_pairs(const std::vector<double> &a){
    int64_t count = 0;
    for (size_t i = 0; i + 1 < a.size(); i++){
        if (a[i] * a[i + 1] > 0 && std::fabs(a[i + 1]) > std::fabs(a[i])){
            count++;
        }
    }
    return count;
}
