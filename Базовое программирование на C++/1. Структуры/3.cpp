#include <iostream>

struct Address
{
    std::string city;
    std::string street;
    int house;
    int appartment;
    int index;

    void func(){
        std::cout << "Город: " << city <<std::endl;
        std::cout << "Улица: " << street <<std::endl;
        std::cout << "Номер дома: " << house <<std::endl;
        std::cout << "Номер квартиры: " << appartment <<std::endl;
        std::cout << "Индекс: " << index <<std::endl;
    }

};



int main(int argc, char** argv){
    Address address1{"Москва", "Арбат", 12, 8, 123456};
    address1.func();
    std::cout << std::endl;
    Address address2{"Ижевск", "Пушкина", 59, 143, 953769};
    address2.func();

}