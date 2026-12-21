#include <iostream>
#include <fstream>

int main(){

    //03

    std::ofstream ofile ("out.txt", std::ofstream::app);
    if (ofile.is_open()){

        int n2;
        std::cout << "Введите размер массива: ";
        std::cin >> n2;

        ofile << n2 << std::endl;

        int* array = new int[n2];

        for (int i = 0; i < n2; i++){
            std::cout << "arr[" << i << "] = ";
            std::cin >> array[i];
        }

        for (int i = n2 - 1; i >= 0; i--){
            ofile << array[i] << " ";
        }

        delete[] array;
    }
    ofile.close();
    
    return EXIT_SUCCESS;
}