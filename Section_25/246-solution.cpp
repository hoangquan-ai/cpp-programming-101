#include <iostream>
#include <cstdint>
#include <vector>

bool is_perfect_square(int64_t n);
void remove_perfect_square(std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    remove_perfect_square(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

bool is_perfect_square(int64_t n){
    for (int64_t i = 0; i * i <= n; i++){
        if (i * i == n){
            return true;
        }
    }
    return false;
}

void remove_perfect_square(std::vector<int64_t> &a){
    size_t k = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (!(is_perfect_square(a[i]))){
            a[k] = a[i];
            k++;
        }
    }
    a.resize(k);
}
