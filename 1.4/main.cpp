#include <iostream>


int main() {
    //01

    int x, sum = 0;
    do {
        std::cout << "Введите целое число или число '0', чтобы закончить:" << std::endl;
        std::cin >> x;
        sum += x;
    } while (x != 0);
    std::cout << "Сумма:\n" << sum << std::endl;

    //02
    int y, sum2 = 0;
    std::cout << "Введите целое число:" << std::endl;
    std::cin >> y;
    while (y % 10 != 0){
        sum2 += y % 10;
        y /= 10;
    }
    std::cout << "Сумма цифр: " << sum2 << std::endl;

    //03

    int c;
    std::cout << "Введите целое число:" << std::endl;
    std::cin >> c;
    for (int x = 1; x <= 10; x++){
        std::cout << c << " x " << x << " = " << c * x << std::endl;
    }

}