#include <iostream>
#include <cstdint>
#include <vector>

void list_even_with_even_neighbor(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_even_with_even_neighbor(a);
    return 0;
}

void list_even_with_even_neighbor(const std::vector<int64_t> &a){
    std::cout << "Even values with an even neighbor: ";
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 2 == 0 && ((i > 0 && a[i - 1] % 2 == 0) || (i + 1 < a.size() && a[i + 1] % 2 == 0))){
            std::cout << a[i] << " ";
        }
    }
    std::cout << std::endl;
}
