#include <iostream>
#include <iomanip>

//02

void create_array(int size){

    double* arr = new double[size];
    std::cout << "Массив: ";
    for (int i = 0; i < size; i++){
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;
    
    delete[] arr;
}

//

//03

int** create_two_dim_array(int str, int stol){

    int **arr = new int* [str];
    for (int i = 0; i < str; i++){
        arr[i] = new int [stol];
    }
    return arr;

}

void fill_two_dim_array(int** arr, int str, int stol){

    //int **arr = new int* [str];
    for (int i = 0; i < str; i++){
        for (int j = 0; j < stol; j++){
            arr[i][j] = (i + 1) * (j + 1);
        }
    }

}

void print_two_dim_array(int** arr, int str, int stol){

    std::cout << "Таблица умножения: " << std::endl;
    for (int i = 0; i < str; i++){
        for (int j = 0; j < stol; j++){
            std::cout << std::setw(3) << arr[i][j] << " ";
        }
        std::cout << std::endl;
    }

}

void delete_two_dim_array (int** arr, int str, int stol){

    for (int i = 0; i < stol; i++){
        delete[] arr[i];
    }
    delete[] arr;

}

//

int main(int argc, char** argv){

    //01

    int k;
    std::cout << "Введите размер массива: ";
    std::cin >> k;
    int arr [k];
    for (int i = 0; i < k; i++){
        std::cout << "arr[" << i << "] : ";
        std::cin >> arr[i];
    }

    std::cout << "Введённый массив: ";
    for (int i = 0; i < k; i++)
    {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    //02

    std::cout << "Введите размер массива: ";
    int sizeArr;
    std::cin >> sizeArr;
    create_array(sizeArr);

    //03

    int k_str, k_stol;
    std::cout << "Введите количество строк: ";
    std::cin >> k_str;
    std::cout << "Введите количество столбцов: ";
    std::cin >> k_stol;
    int** array = create_two_dim_array(k_str, k_stol);
    //int *array = new array;
    fill_two_dim_array(array, k_str, k_stol);
    print_two_dim_array(array, k_str, k_stol);
    delete_two_dim_array(array, k_str, k_stol);


    return EXIT_SUCCESS;
}