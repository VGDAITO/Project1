#include <iostream>




int* MemoryAllocation(int& size);
void AddMassiv(int& size, int* arr);
void PrintMassiv(int* arr, int& size);
void DeleteMassiv(int*& ptr);
void EndNum(int*& ptr, int& size);

int main()
{
	setlocale(LC_ALL, "ru");
	int size = 0;
	int* arr = MemoryAllocation(size);



	AddMassiv(size, arr);
	PrintMassiv(arr, size);
	EndNum(arr, size);
	DeleteMassiv(arr);
	
	delete[]arr;

	return 0;
}

int* MemoryAllocation(int& size)
{
	std::cout << "¬ведите размер массива: ";

	std::cin >> size;
	int* ptr = new int[size];
	return ptr;
}
void AddMassiv(int& size, int* arr)
{

	std::cout << "¬ведите числа массива: ";
	for (size_t i = 0; i < size; i++)
	{
		std::cin >> arr[i];
	}

}
void PrintMassiv(int* arr, int& size)
{
	for (size_t i = 0; i < size; i++)
	{
		std::cout << arr[i] << " ";
	}
}
void DeleteMassiv(int*& ptr)
{
	delete[] ptr;
}
void EndNum(int*& ptr, int& size)
{
	
	int* ptr1 = new int[size + 1];
	int num;


	for (size_t i = 0; i < size; i++)
	{
		ptr1[i] = ptr[i];
	}

	delete[] ptr;
	ptr = ptr1;
	
	std::cout << "\n¬ведите число: ";
	std::cin >> num;
	
	size++;
	ptr[size - 1] = num;


	for (size_t i = 0; i < size; i++)
	{
		std::cout << ptr[i];
	}
	delete[]ptr1;
	
}