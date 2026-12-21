#include <iostream>
#include <cstdint>

void print_odd(int64_t n);

int main(void){
    print_odd(100);
    return 0;
}

void print_odd(int64_t n){
    for (int64_t i = 1; i < n; i += 2){
        std::cout << i << " ";
    }
    std::cout << std::endl;
}
