#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_max(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Number of largest values: " << count_max(a) << std::endl;
    return 0;
}

int64_t count_max(const std::vector<double> &a){
    double max = a[0];
    for (size_t i = 1; i < a.size(); i++){
        if (a[i] > max){
            max = a[i];
        }
    }
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] == max){
            count++;
        }
    }
    return count;
}
