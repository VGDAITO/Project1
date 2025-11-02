#include <iostream>




int MemoryAllocation(int &size)
{
	std::cout << "¬ведите размер массива: ";
	std::cin >> size;	
	int* ptr = new int[size];
	return *ptr;
}
void AddMassiv(int &size, int* ptr)
{
	
	std::cout << "¬ведите числа массива: ";
	for (size_t i = 0; i < size; i++)
	{
		std::cin >> ptr[i];
	}
	
}
void PrintMassiv(int* ptr, int &size)
{
	for (size_t i = 0; i < size; i++)
	{
		std::cout << ptr[i] << " ";
	}
	
}
int main()
{
	setlocale(LC_ALL, "ru");
	int size = 0;

	MemoryAllocation(size);
	AddMassiv(size, ptr);
	PrintMassiv(ptr, size);

	delete[]ptr;

	return 0;
}