#include <iostream>
#include <cstdint>

int64_t quarter(int64_t month);

int main(void){
    int64_t month;
    std::cout << "Enter a month: ";
    std::cin >> month;
    std::cout << "Quarter: " << quarter(month) << std::endl;
    return 0;
}

int64_t quarter(int64_t month){
    return (month - 1) / 3 + 1;
}
