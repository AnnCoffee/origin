#include <iostream>

// 01

int sum(int a, int b){
    return a + b;
}

int diff(int a, int b){
    return a - b;
}

int multiplication(int a, int b){
    return a * b;
}

double division(int a, int b){
    return (double)a / b;
}
//

//02

void copy(int value, int power, int result){
	for (int i = 0; i < power; i++){
		result *= value;
	}

	std::cout << value << " в степени " <<power << " = " << result << std::endl;
}
//

//03

int fibonn(int i){
	if (i == 0) return 0;
	if (i == 1) return 1;
	return fibonn(i - 2) + fibonn(i - 1);
}

//

int main(int argc, char** argv)
{
	//01

	int a = 5, b = 10;

	int s = sum(a, b);
	int dif = diff(a, b);
	int mult = multiplication(a, b);
	double div = division(a, b);

	std::cout << a << " + " << b << " = " << s << std::endl;
	std::cout << a << " - " << b << " = " << dif << std::endl;
	std::cout << a << " * " << b << " = " << mult << std::endl;
	std::cout << a << " / " << b << " = " << div << std::endl;
	
	// 02

	int value = 5, power = 2, result = 1;
	copy(value, power, result);

	value = 3;
	power = 3;
	result = 3;
	copy(value, power, result);

	value = 4;
	power = 4;
	result = 1;
	copy(value, power, result);

	//03

	std::cout << "Введите число: ";
	int num;
	std::cin >> num;
	int arr[num];
	arr[0] = 0;
	arr[1] = 1;
	for (int i = 2; i <= num; i++){
		arr[i] = fibonn(i);
	}
	std::cout << "Числа Фибоначчи: ";

	for (int n : arr){
		std::cout << n << " ";
	}
	std::cout << std::endl;

	return 0;
}