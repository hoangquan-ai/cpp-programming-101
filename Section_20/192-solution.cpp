#include <iostream>
#include <cstdint>
#include <vector>

bool is_palindrome(int64_t n);
int64_t count_palindrome(const std::vector<int64_t> &a);

int main(void){
    int64_t n;
    std::cout << "Enter number of elements: ";
    std::cin >> n;
    std::vector<int64_t> a(n);
    for (int64_t i = 0; i < n; i++){
        std::cout << "a[" << i << "] = ";
        std::cin >> a[i];
    }
    std::cout << "Number of palindromes: " << count_palindrome(a) << std::endl;
    return 0;
}

bool is_palindrome(int64_t n){
    if (n < 0) return false;
    int64_t original = n;
    int64_t reversed = 0;
    while (n > 0){
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return reversed == original;
}

int64_t count_palindrome(const std::vector<int64_t> &a){
    int64_t count = 0;
    for (size_t i = 0; i < a.size(); i++){
        if (is_palindrome(a[i])){
            count++;
        }
    }
    return count;
}
