#include <iostream>
#include <cstdint>

int64_t count_ways(int64_t total);

int main(void){
    int64_t count = count_ways(200000);
    std::cout << "Number of ways: " << count << std::endl;
    return 0;
}

int64_t count_ways(int64_t total){
    int64_t count = 0;
    for (int64_t c = 0; c * 5000 <= total; c++){
        for (int64_t b = 0; c * 5000 + b * 2000 <= total; b++){
            int64_t a = (total - c * 5000 - b * 2000) / 1000;
            count++;
            std::cout << a << " x 1000 + " << b << " x 2000 + " << c << " x 5000" << std::endl;
        }
    }
    return count;
}
