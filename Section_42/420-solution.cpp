#include <iostream>
#include <cstdint>
#include <vector>

bool build_magic_square(std::vector<std::vector<int64_t>> &a, int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter size n: ";
    std::cin >> n;
    std::vector<std::vector<int64_t>> a;
    if (!build_magic_square(a, n)){
        std::cout << "This program only builds magic squares with odd n or n divisible by 4" << std::endl;
        return 0;
    }
    std::cout << "Magic square:" << std::endl;
    for (size_t i = 0; i < a.size(); i++){
        for (size_t j = 0; j < a[i].size(); j++){
            std::cout << a[i][j] << " ";
        }
        std::cout << std::endl;
    }
    return 0;
}

bool build_magic_square(std::vector<std::vector<int64_t>> &a, int64_t n){
    a.assign(n, std::vector<int64_t>(n, 0));
    if (n % 2 != 0){
        int64_t i = 0;
        int64_t j = n / 2;
        for (int64_t k = 1; k <= n * n; k++){
            a[i][j] = k;
            int64_t ni = (i - 1 + n) % n;
            int64_t nj = (j + 1) % n;
            if (a[ni][nj] != 0){
                ni = (i + 1) % n;
                nj = j;
            }
            i = ni;
            j = nj;
        }
        return true;
    }
    if (n % 4 == 0){
        for (int64_t i = 0; i < n; i++){
            for (int64_t j = 0; j < n; j++){
                int64_t value = i * n + j + 1;
                bool keep = (i % 4 == j % 4) || ((i % 4) + (j % 4) == 3);
                a[i][j] = keep ? n * n + 1 - value : value;
            }
        }
        return true;
    }
    return false;
}
