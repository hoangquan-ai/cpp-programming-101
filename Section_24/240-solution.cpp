#include <iostream>
#include <cstdint>
#include <vector>

void insert_sorted(std::vector<int64_t> &a, int64_t x);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    int64_t x;
    std::cout << "Enter x: ";
    std::cin >> x;
    insert_sorted(a, x);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void insert_sorted(std::vector<int64_t> &a, int64_t x){
    a.push_back(x);
    int64_t i = a.size() - 1;
    while (i > 0 && a[i - 1] > x){
        a[i] = a[i - 1];
        i--;
    }
    a[i] = x;
}
