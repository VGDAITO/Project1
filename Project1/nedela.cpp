#include <iostream>




int* MemoryAllocation(int& size);
void AddMassiv(int& size, int* arr);
void PrintMassiv(int* arr, int& size);
void DeleteMassiv(int*& ptr);
void EndNum(int*& ptr, int& size);
void InsertNum(int*& ptr, int& size);
void DeleteNum(int*& ptr, int& size);


int main()
{
	setlocale(LC_ALL, "ru");
	int size = 0;
	int* arr = MemoryAllocation(size);



	AddMassiv(size, arr);
	PrintMassiv(arr, size);
	EndNum(arr, size);
	InsertNum(arr, size);
	DeleteNum(arr, size);
	DeleteMassiv(arr);
	
	

	return 0;
}

int* MemoryAllocation(int& size)
{
	std::cout << "Введите размер массива: ";

	std::cin >> size;
	int* ptr = new int[size];
	return ptr;
}
void AddMassiv(int& size, int* arr)
{

	std::cout << "Введите числа массива: ";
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

	
	std::swap(ptr, ptr1);
	
	
	std::cout << "\nВведите число: ";
	std::cin >> num;
	
	size++;
	ptr[size - 1] = num;


	for (size_t i = 0; i < size; i++)
	{
		std::cout << ptr[i] << " ";
	}
	std::cout << "\n";
	delete[]ptr1;
	
}
void InsertNum(int*& ptr, int& size)
{
	int num;
	int index;

	std::cout << "Введите число которое хотите вставить: ";
	std::cin >> num;
	std::cout << "\n";
	while (true)
	{
		std::cout << "Введите индекс куда хотите вставить (счет от 0): ";
		std::cin >> index;
		if (index < 0 || index > size)
		{
			std::cout << "Ошибка! Вышли за диапозон \n";
		}
		else
		{
			break;
		}
	}
	int* ptr2 = new int[size + 1];

	for (size_t i = 0; i < index; i++)
	{
		ptr2[i] = ptr[i];
	}
	ptr2[index] = num; 

	for (size_t i = index; i < size; i++) 
	{
		ptr2[i + 1] = ptr[i];
	}

	std::swap(ptr, ptr2);
	
	size++;

	for (size_t i = 0; i < size; i++)
	{
		std::cout << ptr[i] << " ";
	}
	std::cout << "\n";
}
void DeleteNum(int*& ptr, int& size)
{
	
	int index;

	while (true)
	{
		std::cout << "Введите индекс откуда хотите удалить (счет от 0): ";
		std::cin >> index;
		if (index < 0 || index >= size)
		{
			std::cout << "Ошибка! Вышли за диапозон \n";
		}
		else
		{
			break;
		}
	}
	int* ptr3 = new int[size - 1];

	for (int i = 0; i < index; i++) 
	{
		ptr3[i] = ptr[i];
	}
	for (size_t i = index + 1; i < size; i++)
	{
		ptr3[i - 1] = ptr[i];
	}


	std::swap(ptr, ptr3);

	size--;

	for (size_t i = 0; i < size; i++)
	{
		std::cout << ptr[i] << " ";
	}

}