#include <iostream>
#include <iomanip>
#include <string>

int main() {
    
    //01

    std::cout << "Оператор: ||" << std::endl;
    for (int a = 1; a >= 0; a--){
        for (int b = 1; b >= 0; b--){
            std::cout << std::boolalpha << (a == 1) << " " << (b == 1) << " " << (a || b) << std::endl;
        }
    }
    std::cout << "Оператор: &&" << std::endl;
    for (int a = 1; a >= 0; a--){
        for (int b = 1; b >= 0; b--){
            std::cout << std::boolalpha << (a == 1) << " " << (b == 1) << " " << (a && b) << std::endl;
        }
    }

    //02

    int a, b, c;
    std::cin >> a >> b >> c;
    if (a >= b && a >=c){
        if (b >= c) std::cout << a << " " << b << " " << c;
        else std::cout << a  << " " << c << " " << b;
    }
    else if (b >= a && b >=c){
        if (a >= c) std::cout << b << " " << a << " " << c;
        else std::cout << b << " " << c << " " << a;
    }
    else if (c >= a && c >=b){
        if (a >= b) std::cout << c << " " << a << " " << b;
        else std::cout << c << " " << b << " " << a;
    }
    

    //03

    int age;
    std::string pol, zodiak;
    std::cout << "\nВведите пол: " << std::endl;
    std::cin >> pol;
    std::cout << "Введите знак зодиака: " << std::endl;
    std::cin >> zodiak;
    std::cout << "Введите возраст: " << std::endl;
    std::cin >> age;
    if ((pol == "м") && ((zodiak == "рак") || (zodiak == "скорпион") || (zodiak == "рыбы")) && (age < 40)){
        std::cout << "Сегодня очень плодотворный день. Можно добиться того, что прежде казалось почти невозможным." << std::endl;
    }
    else if ((pol == "ж") && ((zodiak == "козерог") || (zodiak == "телец") || (zodiak == "дева")) && ((age >= 15) || (age <= 30))){
        std::cout << "Сегодняшний вечер подходит для общения с друзьями, проведения домашних праздников и импровизированных вечеринок.\nБудет не только весело, но и интересно: найдётся дело, которое увлечёт всех." << std::endl;
    }
    else std::cout << "Гороскоп для вас находится в разработке. Приходите чуточку позже ;)" << std::endl;

}