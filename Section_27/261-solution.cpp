#include <iostream>
#include <cstdint>
#include <vector>

void reverse_parity(std::vector<int64_t> &a, int64_t parity);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    reverse_parity(a, 0);
    reverse_parity(a, 1);
    std::cout << "Result: ";
    for (size_t i = 0; i < a.size(); i++){
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
    return 0;
}

void reverse_parity(std::vector<int64_t> &a, int64_t parity){
    int64_t i = 0;
    int64_t j = a.size() - 1;
    while (i < j){
        if ((a[i] % 2 + 2) % 2 != parity){
            i++;
        } else if ((a[j] % 2 + 2) % 2 != parity){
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
