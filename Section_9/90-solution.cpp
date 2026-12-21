#include <iostream>
#include <cstdint>

bool is_leap_year(int64_t year);
int64_t days_in_month(int64_t month, int64_t year);
void previous_day(int64_t &day, int64_t &month, int64_t &year);

int main(void){
    int64_t day, month, year;
    std::cout << "Enter day: ";
    std::cin >> day;
    std::cout << "Enter month: ";
    std::cin >> month;
    std::cout << "Enter year: ";
    std::cin >> year;
    previous_day(day, month, year);
    std::cout << "Previous day: " << day << "/" << month << "/" << year << std::endl;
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

void previous_day(int64_t &day, int64_t &month, int64_t &year){
    day--;
    if (day < 1){
        month--;
        if (month < 1){
            month = 12;
            year--;
        }
        day = days_in_month(month, year);
    }
}
