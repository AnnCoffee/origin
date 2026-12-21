#include <iostream>

struct person
{
std::string s;
std::string name;
double balance;

    void func(){
        std::cout << "Введите новый баланс: ";
        std::cin >> balance; std::cout << std::endl;
        std::cout << "Ваш счёт: " << name << ", " << s << ", " << balance << std::endl;
    }
};



int main(int argc, char** argv){
    person p;
    std::cout << "Введите номер счёта: ";
    std::cin >> p.s; std::cout << std::endl;
    std::cout << "Введите имя владельца: ";
    std::cin >> p.name; std::cout << std::endl;
    std::cout << "Введите баланс: ";
    std::cin >> p.balance; std::cout << std::endl;
    //int **bl = new int p.balance;
    p.func();

}