#include <iostream>

//02

void swap(int &a, int &b){
    int ab;
    ab = a;
    a = b;
    b = ab;
}

int main(int argc, char** argv) {

    //01

    int A;
    short B;
    long c;
    long long d;
    float e;
    double x;
    long double y;
    bool z;

    std::cout << "int: " << &A << " " << sizeof(A) << std::endl;
    std::cout << "short: " << &B << " " << sizeof(B) << std::endl;
    std::cout << "long: " << &c << " " << sizeof(c) << std::endl;
    std::cout << "long long: " << &d << " " << sizeof(d) << std::endl;
    std::cout << "float: " << &e << " " << sizeof(e) << std::endl;
    std::cout << "double: " << &x << " " << sizeof(x) << std::endl;
    std::cout << "long double" << &y << " " << sizeof(y) << std::endl;
    std::cout << "bool: " << &z << " " << sizeof(z) << std::endl;

    //02

    int a = 5, b = 8;

	std::cout << "a = " << a << ", b = " << b << std::endl;

	swap(a, b);

	std::cout << "a = " << a << ", b = " << b << std::endl;

	return 0;


}