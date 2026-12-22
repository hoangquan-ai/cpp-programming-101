#include <iostream>
#include <cstdint>
#include <vector>

void find_segment(const std::vector<double> &a, double &lo, double &hi);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    double lo, hi;
    find_segment(a, lo, hi);
    std::cout << "Segment: [" << lo << ", " << hi << "]" << std::endl;
    return 0;
}

void find_segment(const std::vector<double> &a, double &lo, double &hi){
    lo = a[0];
    hi = a[0];
    for (size_t i = 1; i < a.size(); i++){
        if (a[i] < lo){
            lo = a[i];
        }
        if (a[i] > hi){
            hi = a[i];
        }
    }
}
