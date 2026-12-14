#include <iostream>
#include <cstdint>

int64_t count_odd_digit(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Number of odd digits: " << count_odd_digit(n) << std::endl;
    return 0;
}

int64_t count_odd_digit(int64_t n){
    int64_t count = 0;
    while (n > 0){
        if ((n % 10) % 2 != 0){
            count++;
        }
        n /= 10;
    }
    return count;
}
