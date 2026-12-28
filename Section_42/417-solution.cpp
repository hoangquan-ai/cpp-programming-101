#include <iostream>
#include <cstdint>
#include <vector>

void move_even_to_front(std::vector<std::vector<int64_t>> &a);

int main(void){
    int64_t n;
    std::cout << "Enter size n: ";
    std::cin >> n;
    std::vector<std::vector<int64_t>> a(n, std::vector<int64_t>(n));
    for (int64_t i = 0; i < n; i++){
        for (int64_t j = 0; j < n; j++){
            std::cout << "a[" << i << "][" << j << "] = ";
            std::cin >> a[i][j];
        }
    }
    move_even_to_front(a);
    std::cout << "Result:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

void move_even_to_front(std::vector<std::vector<int64_t>> &a){
    size_t n = a.size();
    size_t k = 0;
    for (size_t p = 0; p < n * n; p++){
        if (a[p / n][p % n] % 2 == 0){
            int64_t temp = a[p / n][p % n];
            a[p / n][p % n] = a[k / n][k % n];
            a[k / n][k % n] = temp;
            k++;
        }
    }
}
