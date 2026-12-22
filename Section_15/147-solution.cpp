#include <iostream>
#include <cstdint>
#include <vector>

int64_t smallest_even_greater(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Smallest even value greater than all: " << smallest_even_greater(a) << std::endl;
    return 0;
}

int64_t smallest_even_greater(const std::vector<int64_t> &a){
    int64_t max = a[0];
    for (size_t i = 1; i < a.size(); i++){
        if (a[i] > max){
            max = a[i];
        }
    }
    return max % 2 == 0 ? max + 2 : max + 1;
}
