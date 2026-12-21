#include <iostream>
#include <cstdint>
#include <string>

std::string read_three_digit(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter a three-digit integer: ";
    std::cin >> n;
    std::cout << "Reading: " << read_three_digit(n) << std::endl;
    return 0;
}

std::string read_three_digit(int64_t n){
    const std::string ones[] = {"", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
    const std::string teens[] = {"ten", "eleven", "twelve", "thirteen", "fourteen", "fifteen", "sixteen", "seventeen", "eighteen", "nineteen"};
    const std::string tens[] = {"", "", "twenty", "thirty", "forty", "fifty", "sixty", "seventy", "eighty", "ninety"};
    std::string result = ones[n / 100] + " hundred";
    int64_t rest = n % 100;
    if (rest == 0){
        return result;
    }
    if (rest < 10){
        return result + " " + ones[rest];
    }
    if (rest < 20){
        return result + " " + teens[rest - 10];
    }
    if (rest % 10 == 0){
        return result + " " + tens[rest / 10];
    }
    return result + " " + tens[rest / 10] + "-" + ones[rest % 10];
}
