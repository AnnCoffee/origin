#include <iostream>

class Counter{
    public:
        int n = 1;

    void up(){
        n += 1;
    }
    void down(){
        n -= 1;
    }
    void result(){
        std::cout << n << std::endl;
    }
};

int main(){

    int n;
    std::string answer;

    Counter counter;

    std::cout << "Вы хотите указать начальное значение счётчика? Введите да или нет: ";
    std::cin >> answer;
    if (answer == "да"){
        std::cout << "Введите начальное значение счётчика: ";
        std::cin >> n;
        //std::cout << std::endl;
        counter.n = n;
    }
    while (answer != "x"){
        std::cout << "Введите команду ('+', '-', '=' или 'x'): ";
        std::cin >> answer;
        if (answer == "+") counter.up();
        if (answer == "-") counter.down();
        if (answer == "=") counter.result();
        if (answer == "x") std::cout << "До свидания!" << std::endl;
    }

    return EXIT_SUCCESS;
}