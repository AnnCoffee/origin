#include <iostream>
#include <cstring>

int main(int argc, char** argv){

    //01

    std::string name, surname, pr = {"Здравствуйте, "};
    std::cout << "Введите имя: "; 
    std::cin >> name;
    pr += name + " ";
    std::cout << "Введите фамилию: ";
    std::cin >> surname;
    pr += surname + "!";
    std::cout << pr << std::endl;

    //02
    std::string word = {"малина"}, wordinp;
    do {
        std::cout << "Угадайте слово: ";
        std::cin >> wordinp;
        if (wordinp != word) {
            std::cout << "Неправильно" << std::endl;
        }
        else {
            std::cout << "Правильно! Вы победили! Загаданное слово - " << word << std::endl;
        }

    }
    while (wordinp != word);

    return EXIT_SUCCESS;
}