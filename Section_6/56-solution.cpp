#include <iostream>
#include <cstdint>

bool is_palindrome(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::cout << "Is palindrome: " << (is_palindrome(n) ? "Yes" : "No") << std::endl;
    return 0;
}

bool is_palindrome(int64_t n){
    int64_t original = n;
    int64_t reversed = 0;
    while (n > 0){
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return reversed == original;
}
