#include <iostream>
#include <cstdint>
#include <vector>

std::vector<int64_t> squares_less_than(int64_t n);

int main(void){
    int64_t n;
    std::cout << "Enter an integer: ";
    std::cin >> n;
    std::vector<int64_t> re = squares_less_than(n);
    std::cout << "Perfect squares: ";
    for (auto it = re.begin(); it != re.end(); it++){
        std::cout << *it << " ";
    }
    std::cout << std::endl;
    return 0;
}

std::vector<int64_t> squares_less_than(int64_t n){
    std::vector<int64_t> result;
    for (int64_t i = 1; i * i < n; i++){
        result.push_back(i * i);
    }
    return result;
}
