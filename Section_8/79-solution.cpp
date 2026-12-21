#include <iostream>

void print_alphabet(void);

int main(void){
    print_alphabet();
    return 0;
}

void print_alphabet(void){
    for (char c = 'A'; c <= 'Z'; c++){
        std::cout << c << " ";
    }
    std::cout << std::endl;
}
