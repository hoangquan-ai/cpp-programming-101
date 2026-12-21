#include <iostream>
#include <cstdint>

int64_t count_max_digit(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Count of largest digit: " << count_max_digit(n) << std::endl;
    return 0;
}

// Single pass: reset the counter whenever a larger digit is found
int64_t count_max_digit(int64_t n){
    int64_t max = -1;
    int64_t count = 0;
    do {
        int64_t digit = n % 10;
        if (digit > max){
            max = digit;
            count = 1;
        } else if (digit == max){
            count++;
        }
        n /= 10;
    } while (n > 0);
    return count;
}
