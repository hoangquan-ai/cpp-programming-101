#include <iostream>
#include <cstdint>
#include <vector>
#include <cmath>

void closest_pair(const std::vector<double> &a, double &x, double &y);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    double x, y;
    closest_pair(a, x, y);
    std::cout << "Closest values: " << x << " " << y << std::endl;
    return 0;
}

void closest_pair(const std::vector<double> &a, double &x, double &y){
    x = a[0];
    y = a[1];
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = i + 1; j < a.size(); j++){
            if (std::fabs(a[i] - a[j]) < std::fabs(x - y)){
                x = a[i];
                y = a[j];
            }
        }
    }
}
