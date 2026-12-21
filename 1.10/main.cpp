#include <iostream>

int main(){

    int k;
    std::cout << "Введите размер массива: " << std::endl;
    std::cin >> k;
    int arr [k];
    for (int i = 0; i < k; i++){
        std::cout << "arr[" << i << "] : " << std::endl;
        std::cin >> arr[i];
    }

    std::cout << "Введённый массив: " << std::endl;
    for (int i = 0; i < k; i++)
    {
        std::cout << arr[i] << std::endl;
    }
    

    return EXIT_SUCCESS;
}