#include <iostream>
#include <cstdint>
#include <vector>

void reverse_even(std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    reverse_even(a);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void reverse_even(std::vector<int64_t> &a){
    int64_t i = 0;
    int64_t j = a.size() - 1;
    while (i < j){
        if (!(a[i] % 2 == 0)){
            i++;
        } else if (!(a[j] % 2 == 0)){
            j--;
        } else {
            int64_t temp = a[i];
            a[i] = a[j];
            a[j] = temp;
            i++;
            j--;
        }
    }
}
