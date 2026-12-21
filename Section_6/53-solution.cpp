#include <iostream>
#include <cstdint>

int64_t count_min_digit(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Count of smallest digit: " << count_min_digit(n) << std::endl;
    return 0;
}

// Single pass: reset the counter whenever a smaller digit is found
int64_t count_min_digit(int64_t n){
    int64_t min = 10;
    int64_t count = 0;
    do {
        int64_t digit = n % 10;
        if (digit < min){
            min = digit;
            count = 1;
        } else if (digit == min){
            count++;
        }
        n /= 10;
    } while (n > 0);
    return count;
}
