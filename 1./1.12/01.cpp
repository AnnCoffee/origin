#include <iostream>
#include <fstream>

int main(){

    //01

    std::ifstream ifile("in.txt");
    if (ifile.is_open()){
        std::string data{};

        while (ifile >> data){
            std::cout << data << std::endl;
        }

    }
    ifile.close();


    return EXIT_SUCCESS;
}