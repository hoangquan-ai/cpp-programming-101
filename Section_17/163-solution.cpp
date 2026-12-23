#include <iostream>
#include <cstdint>
#include <vector>

bool is_perfect_square(int64_t n);
void list_square_index(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_square_index(a);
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

void list_square_index(const std::vector<int64_t> &a){
    std::cout << "Indices of perfect squares: ";
    for (size_t i = 0; i < a.size(); i++){
        if (is_perfect_square(a[i])){
            std::cout << i << " ";
        }
    }
    std::cout << std::endl;
}
