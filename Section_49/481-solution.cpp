#include <iostream>
#include <cstdint>

struct Complex {
    double real;
    double imaginary;
};

void input_complex(Complex &z);
void output_complex(const Complex &z);
Complex add(const Complex &z, const Complex &w);

int main(void){
    Complex z, w;
    std::cout << "Enter the first complex number:" << std::endl;
    input_complex(z);
    std::cout << "Enter the second complex number:" << std::endl;
    input_complex(w);
    std::cout << "Sum: ";
    output_complex(add(z, w));
    std::cout << std::endl;
    return 0;
}

void input_complex(Complex &z){
    std::cout << "Enter real part: ";
    std::cin >> z.real;
    std::cout << "Enter imaginary part: ";
    std::cin >> z.imaginary;
}

void output_complex(const Complex &z){
    if (z.imaginary < 0){
        std::cout << z.real << " - " << -z.imaginary << "i";
    } else {
        std::cout << z.real << " + " << z.imaginary << "i";
    }
}

Complex add(const Complex &z, const Complex &w){
    Complex r;
    r.real = z.real + w.real;
    r.imaginary = z.imaginary + w.imaginary;
    return r;
}
