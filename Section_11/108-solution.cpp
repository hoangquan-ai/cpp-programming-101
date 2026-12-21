#include <iostream>
#include <cstdint>
#include <vector>

void sort_ascending(std::vector<double> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<double> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    sort_ascending(a);
    std::cout << "Sorted array: ";
    for (auto it = a.begin(); it != a.end(); it++){
        std::cout << *it << " ";
    }
    std::cout << std::endl;
    return 0;
}

void sort_ascending(std::vector<double> &a){
    for (size_t i = 0; i + 1 < a.size(); i++){
        for (size_t j = i + 1; j < a.size(); j++){
            if (a[i] > a[j]){
                double temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}
