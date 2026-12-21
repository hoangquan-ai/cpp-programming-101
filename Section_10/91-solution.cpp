#include <iostream>
#include <cstdint>

bool is_leap_year(int64_t year);
int64_t days_in_month(int64_t month, int64_t year);
int64_t day_of_year(int64_t day, int64_t month, int64_t year);

int main(void){
    int64_t day, month, year;
    std::cout << "Enter day: ";
    std::cin >> day;
    std::cout << "Enter month: ";
    std::cin >> month;
    std::cout << "Enter year: ";
    std::cin >> year;
    std::cout << "Day of year: " << day_of_year(day, month, year) << std::endl;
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

int64_t day_of_year(int64_t day, int64_t month, int64_t year){
    int64_t result = day;
    for (int64_t i = 1; i < month; i++){
        result += days_in_month(i, year);
    }
    return result;
}
