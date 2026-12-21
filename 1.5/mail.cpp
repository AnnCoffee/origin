#include <iostream>
#include <iomanip>

//04

void arrSort(std::vector<int>& arr4) {
    for (int i = arr4.size(); i > 0 ; i--) {
        for (int j = arr4.size() - 1; j > 0; j--) {
            if (arr4[j] > arr4[j - 1]) {
                std::swap(arr4[j], arr4[j - 1]);
            }
        }
    }
}
//

int main(){

    //01

    int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    for (int i = 0; i < 9; i++){
        std::cout << arr[i] << ", ";
    }
    std::cout << arr[9] << std::endl;

    //02

    int arr2[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int min = arr2[0], max = arr2[0];
    for (int arg : arr2){
        std::cout << arg << " ";
        if (arg < min){
            min = arg;
        }
        else if (arg > max){
            max = arg;
        }
    }
    std::cout << std::endl;
    std::cout << "Минимальный элемент: " << min << std::endl;
    std::cout << "Максимальный элемент: " << max << std::endl;
    
    //03
    int arr3[3][6] = {
        {1, 2, 3, 4, 5, 6},
        {7, 8, 9, 10, 11, 12},
        {13, 14, 15, 16, 17, 18}
    };
    int min_arg = arr3[0][0], min_i = 0, min_j = 0, max_arg = arr3[0][0], max_i = 0, max_j = 0;
    for (int i = 0; i < 3; i++){
        for (int j = 0; j < 6; j++){
            std::cout << std::setw(2) << arr3[i][j] << " ";
            if (arr3[i][j] < min_arg){
                min_arg = arr3[i][j];
                min_i = i;
                min_j = j;
            }
            else if (arr3[i][j] > max_arg){
                max_arg = arr3[i][j];
                max_i = i;
                max_j = j;
            }
        }
        std::cout << std::endl;
    }

    std::cout << "Индекс минимального элемента: " << min_i << " " << min_j << std::endl;
    std::cout << "Индекс максимального элемента: " << max_i << " " << max_j << std::endl;

    //04

    std::vector<int> arr4 = {10, 3, 4, 1, 8, 9, 7, 2, 6, 5};
    std::cout << "Массив до сортировки: ";
    for (int arg : arr4) {
        std::cout << arg << " ";
    }
    std::cout << std::endl;

    arrSort(arr4);

    std::cout << "Массив после сортировки: ";
    for (int arg : arr4) {
        std::cout << arg << " ";
    }
    std::cout << std::endl;

}