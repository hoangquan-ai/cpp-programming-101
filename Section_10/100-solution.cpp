#include <iostream>
#include <iomanip>
#include <string>

double average(double math, double literature);

int main(void){
    std::string name;
    double math, literature;
    std::cout << "Enter full name: ";
    std::getline(std::cin, name);
    std::cout << "Enter math score: ";
    std::cin >> math;
    std::cout << "Enter literature score: ";
    std::cin >> literature;
    std::cout << "Full name: " << name << std::endl;
    std::cout << "Average score: " << std::fixed << std::setprecision(2) << average(math, literature) << std::endl;
    return 0;
}

double average(double math, double literature){
    return (math + literature) / 2;
}
