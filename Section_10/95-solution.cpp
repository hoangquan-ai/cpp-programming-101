#include <iostream>
#include <cstdint>

void print_multiplication_table(void);

int main(void){
    print_multiplication_table();
    return 0;
}

void print_multiplication_table(void){
    for (int64_t i = 1; i <= 10; i++){
        for (int64_t j = 1; j <= 10; j++){
            std::cout << i << " x " << j << " = " << i * j << std::endl;
        }
        std::cout << std::endl;
    }
}
