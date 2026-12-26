#include <iostream>
#include <cstdint>
#include <vector>

void reverse(std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    reverse(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void reverse(std::vector<int64_t> &a){
    for (size_t i = 0; i < a.size() / 2; i++){
        int64_t temp = a[i];
        a[i] = a[a.size() - 1 - i];
        a[a.size() - 1 - i] = temp;
    }
}
