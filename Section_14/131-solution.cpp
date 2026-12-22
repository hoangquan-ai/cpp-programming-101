#include <iostream>
#include <cstdint>
#include <vector>

int64_t min_even(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Smallest even value: " << min_even(a) << std::endl;
    return 0;
}

int64_t min_even(const std::vector<int64_t> &a){
    int64_t result = -1;
    bool found = false;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 == 0 && (!found || a[i] < result)){
            result = a[i];
            found = true;
        }
    }
    return result;
}
