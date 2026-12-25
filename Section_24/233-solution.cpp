#include <iostream>
#include <cstdint>
#include <vector>

void sort_even_odd(std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    sort_even_odd(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void sort_even_odd(std::vector<int64_t> &a){
    for (size_t i = 0; i + 1 < a.size(); i++){
        for (size_t j = i + 1; j < a.size(); j++){
            if ((a[i] - a[j]) % 2 == 0 && a[i] > a[j]){
                int64_t temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}
