#include <iostream>
#include <cstdint>
#include <vector>

void move_divisible_by_3_to_front(std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    move_divisible_by_3_to_front(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void move_divisible_by_3_to_front(std::vector<int64_t> &a){
    size_t k = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] % 3 == 0){
            int64_t temp = a[i];
            a[i] = a[k];
            a[k] = temp;
            k++;
        }
    }
}
