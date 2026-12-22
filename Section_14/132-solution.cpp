#include <iostream>
#include <cstdint>
#include <vector>

int64_t min_negative_index(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Index of smallest negative value: " << min_negative_index(a) << std::endl;
    return 0;
}

int64_t min_negative_index(const std::vector<double> &a){
    int64_t result = -1;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] < 0 && (result == -1 || a[i] < a[result])){
            result = i;
        }
    }
    return result;
}
