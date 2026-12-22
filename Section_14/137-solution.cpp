#include <iostream>
#include <cstdint>
#include <vector>

double first_greater_than_2003(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "First value greater than 2003: " << first_greater_than_2003(a) << std::endl;
    return 0;
}

double first_greater_than_2003(const std::vector<double> &a){
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] > 2003){
            return a[i];
        }
    }
    return -1;
}
