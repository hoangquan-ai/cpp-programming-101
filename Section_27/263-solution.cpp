#include <iostream>
#include <cstdint>
#include <vector>
#include <cmath>

void round_array(std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    round_array(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void round_array(std::vector<double> &a){
    for (size_t i = 0; i < a.size(); i++){
        a[i] = std::round(a[i]);
    }
}
