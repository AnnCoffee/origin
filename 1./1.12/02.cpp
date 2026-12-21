#include <iostream>
#include <fstream>

int main(){

    //02

    std::ifstream ifile("in.txt");
    if (ifile.is_open()){

        int n;
        ifile >> n;
        int* arr = new int[n];

        for (int i = 0; i < n; i++){
            ifile >> arr[i];
        }

        for (int i = n - 1; i >= 0; i--){
            std::cout << arr[i] << " ";
        }
        
        delete[] arr;
    }
    ifile.close();
    
    return EXIT_SUCCESS;
}