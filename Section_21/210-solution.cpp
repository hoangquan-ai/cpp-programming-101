#include <iostream>
#include <cstdint>
#include <vector>

int64_t count_value(const std::vector<int64_t> &a, int64_t x);
bool appeared_before(const std::vector<int64_t> &a, size_t k);
void list_most_frequent(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    list_most_frequent(a);
    return 0;
}

int64_t count_value(const std::vector<int64_t> &a, int64_t x){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (a[i] == x){
            count++;
        }
    }
    return count;
}

bool appeared_before(const std::vector<int64_t> &a, size_t k){
    for (size_t i = 0; i < k; i++){
        if (a[i] == a[k]){
            return true;
        }
    }
    return false;
}

void list_most_frequent(const std::vector<int64_t> &a){
    int64_t max = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (count_value(a, a[i]) > max){
            max = count_value(a, a[i]);
        }
    }
    std::cout << "Most frequent values: ";
    for (size_t i = 0; i < a.size(); i++){
        if (!appeared_before(a, i) && count_value(a, a[i]) == max){
            std::cout << a[i] << " ";
        }
    }
    std::cout << std::endl;
}
