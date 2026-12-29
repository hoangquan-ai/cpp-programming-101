#include <iostream>
#include <cstdint>

struct Date {
    int64_t day;
    int64_t month;
    int64_t year;
};

void input_date(Date &d);
void output_date(const Date &d);

int main(void){
    Date d;
    input_date(d);
    std::cout << "Date: ";
    output_date(d);
    std::cout << std::endl;
    return 0;
}

void input_date(Date &d){
    std::cout << "Enter day: ";
    std::cin >> d.day;
    std::cout << "Enter month: ";
    std::cin >> d.month;
    std::cout << "Enter year: ";
    std::cin >> d.year;
}

void output_date(const Date &d){
    std::cout << d.day << "/" << d.month << "/" << d.year;
}
