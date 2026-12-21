#include <iostream>
#include <fstream>

int main(){

    ///04

    std::ifstream ifile ("in.txt");
    if (ifile.is_open()){

        int str, stl;
        ifile >> str;
        ifile >> stl;

        int** arr_str = new int*[str];
        for (int i = 0; i < str; i++){
            arr_str[i] = new int [stl];
        }

        for (int i = 0; i < str; i++){
            for (int j = 0; j < stl; j ++){
                ifile >> arr_str[i][j];
            }
        }
        
        for (int i = 0; i < str; i++){
            for (int j = stl - 1; j >= 0; j--){
                std::cout << arr_str[i][j] << " ";
            }

            std::cout << std::endl;
        }


        for (int i = 0; i < str; i++){
            delete[] arr_str[i];
        }
        delete[] arr_str;

    }
    ifile.close();
    
    return EXIT_SUCCESS;
}