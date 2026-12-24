#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_extremum(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Number of extremum elements: " << count_extremum(a) << std::endl;
    return 0;
}

int64_t count_extremum(const std::vector<double> &a){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (((i == 0 || a[i] > a[i - 1]) && (i + 1 == a.size() || a[i] > a[i + 1])) || ((i == 0 || a[i] < a[i - 1]) && (i + 1 == a.size() || a[i] < a[i + 1]))){
            count++;
        }
    }
    return count;
}
