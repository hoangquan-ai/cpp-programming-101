#include <iostream>
#include <cstdint>
#include <vector>

double average_positive(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Average: " << average_positive(a) << std::endl;
    return 0;
}

double average_positive(const std::vector<double> &a){
    double sum = 0;
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] > 0){
            sum += a[i];
            count++;
        }
    }
    return count == 0 ? 0 : sum / count;
}
