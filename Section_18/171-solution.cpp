#include <iostream>
#include <cstdint>
#include <vector>

bool is_power_of_3(int64_t n);
void list_power_of_3(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_power_of_3(a);
    return 0;
}

bool is_power_of_3(int64_t n){
    if (n < 1) return false;
    while (n % 3 == 0){
        n /= 3;
    }
    return n == 1;
}

void list_power_of_3(const std::vector<int64_t> &a){
    bool found = false;
    std::cout << "Powers of 3: ";
    for (size_t i = 0; i < a.size(); i++){
        if (is_power_of_3(a[i])){
            std::cout << a[i] << " ";
            found = true;
        }
    }
    if (!found){
        std::cout << 0;
    }
    std::cout << std::endl;
}
