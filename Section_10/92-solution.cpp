#include <iostream>
#include <cstdint>
#include <string>

std::string read_two_digit(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter a two-digit integer: ";
    std::cin >> n;
    std::cout << "Reading: " << read_two_digit(n) << std::endl;
    return 0;
}

std::string read_two_digit(int64_t n){
    const std::string ones[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    const std::string teens[] = {"ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};
    const std::string tens[] = {"", "", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
    if (n < 20){
        return teens[n - 10];
    }
    if (n % 10 == 0){
        return tens[n / 10];
    }
    return tens[n / 10] + "-" + ones[n % 10];
}
