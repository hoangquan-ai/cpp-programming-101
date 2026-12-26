#include <iostream>
#include <cstdint>
#include <vector>

void remove_max(std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    remove_max(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void remove_max(std::vector<double> &a){
    double max = a[0];
    for (size_t i = 1; i < a.size(); i++){
        if (a[i] > max){
            max = a[i];
        }
    }
    size_t k = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (!(a[i] == max)){
            a[k] = a[i];
            k++;
        }
    }
    a.resize(k);
}
