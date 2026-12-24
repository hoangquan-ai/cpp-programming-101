#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_ending_with_5(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Count: " << count_ending_with_5(a) << std::endl;
    return 0;
}

int64_t count_ending_with_5(const std::vector<int64_t> &a){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        if ((a[i] < 0 ? -a[i] : a[i]) % 10 == 5){
            count++;
        }
    }
    return count;
}
