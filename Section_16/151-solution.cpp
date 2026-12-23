#include <iostream>
#include <cstdint>
#include <vector>

int64_t least_frequent_digit(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Least frequent digit: " << least_frequent_digit(a) << std::endl;
    return 0;
}

int64_t least_frequent_digit(const std::vector<int64_t> &a){
    int64_t count[10] = {0};
    for (size_t i = 0; i < a.size(); i++){
        int64_t x = a[i] < 0 ? -a[i] : a[i];
        do {
            count[x % 10]++;
            x /= 10;
        } while (x > 0);
    }
    int64_t result = -1;
    for (int64_t d = 0; d < 10; d++){
        if (count[d] > 0 && (result == -1 || count[d] < count[result])){
            result = d;
        }
    }
    return result;
}
