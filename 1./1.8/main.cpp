#include <iostream>

//using namespace std;

namespace Sl{

    int calc(int x, int y){
        return x + y;
    }
}
    
namespace Bh{
    int calc(int x, int y){
        return x - y;
    }
}

namespace Ym{
    int calc(int x, int y){
        return x * y;
    }
}

namespace Del{
    int calc(int x, int y){
        return x / y;
    }
}


//01

void counting_function(){
    static int n = 1;
    std::cout << "Колличество вызовов функции counting_function(): " << n << std::endl;
    n += 1;
}    

int main(int argc, char** argv)
{
    for (int i = 0; i < 15; i++)
    {
        counting_function();
    }

    int x = 6, y = 9;
    std::cout << "x = " << x << ", y = " << y << std::endl;
    std::cout << "Сложение: " << Sl::calc(x, y) << std::endl;
    std::cout << "Вычитание: " << Bh::calc(x, y) << std::endl;
    std::cout << "Умножение: " << Ym::calc(x, y) << std::endl;
    std::cout << "Деление: " << Del::calc(x, y) << std::endl;
    

    return EXIT_SUCCESS;
}