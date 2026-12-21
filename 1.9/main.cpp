#include <iostream>
#include <iomanip>

//01

void print(int* array, int s){

    for (int element{}; element < s; element++){
        std::cout << array[element] << " ";
    }
    std::cout << std::endl;
}

//

//02

void swap(int* a1, int* b1){

    int ab = *a1;
    *a1 = *b1;
    *b1 = ab;
}

//

//03

void reverse(int* array, int size){

    for (int i = 0; i < size/2; i++) {
        int x = array[i];
        array[i] = array[size - i - 1];
        array[size - i - 1] = x;
    }

    std::cout << "После функции reverse: ";
    for (int element{}; element < size; element++){
        std::cout << array[element] << " ";
    }
    std::cout << std::endl;
}

//

int main(int argc, char** argv){
    
    //01

    const int s{7};
    int array[s]{1, 2, 3, 4, 5, 6, 7};
    print(array, s);

    const int s2{3};
    int array2[s2]{9, 0, 1};
    print(array2, s2);

    const int s3{11};
    int array3[s3]{1, 9, 4, 7, 3, 11, 4, 9, 3};
    print(array3, s3);

    //02

    int a = 5, b = 8;

	std::cout << "a = " << a << ", b = " << b << std::endl;
    int *a1 = &a;
    int *b1 = &b;
	swap(a1, b1);

	std::cout << "a = " << a << ", b = " << b << std::endl;

    //03

    const int s4 {7};
    int array4[s4]{1, 2, 3, 4, 5, 6, 7};
    std::cout << "До функции reverse: ";
    for (int element{}; element < s4; element++){
        std::cout << array[element] << " ";
    }
    std::cout << std::endl;
    reverse(array4, s4);

    return EXIT_SUCCESS;
}