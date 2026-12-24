#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_x(const std::vector<int64_t> &a, int64_t x);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    int64_t x;
    std::cout << "Enter x: ";
    std::cin >> x;
    std::cout << "Number of occurrences: " << count_x(a, x) << std::endl;
    return 0;
}

int64_t count_x(const std::vector<int64_t> &a, int64_t x){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] == x){
            count++;
        }
    }
    return count;
}
