#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_positive_divisible_by_7(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Count: " << count_positive_divisible_by_7(a) << std::endl;
    return 0;
}

int64_t count_positive_divisible_by_7(const std::vector<int64_t> &a){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] > 0 && a[i] % 7 == 0){
            count++;
        }
    }
    return count;
}
