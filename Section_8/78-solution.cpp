#include <iostream>
#include <cstdint>

int64_t find_n(int64_t limit);

int main(void){
    std::cout << "Smallest n: " << find_n(10000) << std::endl;
    return 0;
}

int64_t find_n(int64_t limit){
    int64_t n = 0;
    int64_t s = 0;
    while (s <= limit){
        n++;
        s += n;
    }
    return n;
}
