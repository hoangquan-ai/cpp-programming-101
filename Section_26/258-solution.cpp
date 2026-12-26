#include <iostream>
#include <cstdint>
#include <vector>

void rotate_right(std::vector<int64_t> &a, int64_t k);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    int64_t k;
    std::cout << "Enter k: ";
    std::cin >> k;
    rotate_right(a, k);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void rotate_right(std::vector<int64_t> &a, int64_t k){
    if (a.empty()) return;
    for (int64_t t = 0; t < k % (int64_t)a.size(); t++){
        int64_t last = a[a.size() - 1];
        for (size_t i = a.size() - 1; i > 0; i--){
            a[i] = a[i - 1];
        }
        a[0] = last;
    }
}
