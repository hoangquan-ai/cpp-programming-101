#include <iostream>
#include <cstdint>

bool is_leap_year(int64_t year);
int64_t days_in_month(int64_t month, int64_t year);

int main(void){
    int64_t month, year;
    std::cout << "Enter month: ";
    std::cin >> month;
    std::cout << "Enter year: ";
    std::cin >> year;
    std::cout << "Number of days: " << days_in_month(month, year) << std::endl;
    return 0;
}

bool is_leap_year(int64_t year){
    return (year % 4 == 0 && year % 100 != 0) || year % 400 == 0;
}

int64_t days_in_month(int64_t month, int64_t year){
    switch (month){
        case 2:
            return is_leap_year(year) ? 29 : 28;
        case 4:
        case 6:
        case 9:
        case 11:
            return 30;
        default:
            return 31;
    }
}
