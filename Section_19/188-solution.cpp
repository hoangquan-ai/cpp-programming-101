#include <iostream>
#include <cstdint>
#include <vector>
#include <cmath>

double geometric_mean_positive(const std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Geometric mean: " << geometric_mean_positive(a) << std::endl;
    return 0;
}

double geometric_mean_positive(const std::vector<double> &a){
    double product = 1;
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] > 0){
            product *= a[i];
            count++;
        }
    }
    return count == 0 ? 0 : std::pow(product, 1.0 / count);
}
