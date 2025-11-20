#include <iostream>
#include <Windows.h>
#include <string>
#include <algorithm>

//================================================================================================================================
inline void Getline(std::string& str)
{
	std::getline(std::cin, str, '\n');
}
inline void Err(int time = 1500);
bool isNubmer(const std::string& str);


void firstEx();
void secondEx();
void thirdEx();

//=================================================================================================================================
int main()
{
    SetConsoleOutputCP(1251);
    SetConsoleCP(1251);
	srand(time(NULL));


	while (true)
	{
		std::string choose; //noIntNov
		system("cls");

		std::cout << "Выберите действие\n1 - мин и макс числа массива (1 задача)\n2 - мин и макс числа массива в диапзаоне пользователя (2 задача)\n3 - прибыль фирмы (3 задача)\n9 - выход из программы\nВаш ввод: ";
		std::cin >> choose;

		if (choose == "1")
		{
			system("cls");
			firstEx();
		}
		else if (choose == "2")
		{
			system("cls");
			secondEx();
		}
		else if (choose == "3")
		{
			thirdEx();
			system("cls");

		}
		else if (choose == "9")
		{
			system("cls");
			std::cout << "Выходи из программы...";
			Sleep(2000);

			return 0;
		}
		else
		{
			system("cls");
			Err();
		}
	}


    return 0;
}

void firstEx()
{
	system("cls");
	const int arrSize = 5;
	int arrRand[arrSize];
	int maxSizeof = 0;

	for (size_t i = 0; i < arrSize; i++)
	{
		arrRand[i] = rand() % 100;
		std::cout << arrRand[i] << " ";
	}
	


	for (size_t i = 0; i < arrSize; i++)
	{
		if (arrRand[i] > maxSizeof)
		{
			maxSizeof = arrRand[i];
		}
	}
	int minSizeof = arrRand[0];
	for (size_t i = 0; i < arrSize; i++)
	{
		if (arrRand[i] < minSizeof)
		{
			minSizeof = arrRand[i];
		}
	}
	std::cout << "Максимальное число " << maxSizeof << "\nМинимальное " << minSizeof;
	Sleep(5000);
	
}

void secondEx()
{
	while (true)
	{

		system("cls");
		const int arrSize = 10;
		std::string firstAnswer, secondAnswer;
		int ttlSum = 0;
		int arr[arrSize];

		std::cout << "Введите первый диапазон чисел: ";
		std::cin >> firstAnswer;

		std::cout << "\nВведите второй диапазон: ";
		std::cin >> secondAnswer;

		if (isNubmer(firstAnswer) && isNubmer(secondAnswer))
		{
			int firstAnswerInt = std::stoi(firstAnswer);
			int secondAnswerInt = std::stoi(secondAnswer);

			int cinMax = firstAnswerInt + secondAnswerInt;
			
			if (firstAnswerInt >= secondAnswerInt)
			{
				std::cout << "\nПервый диапазон должен быть строго меньше второго!\n";
			}
			else
			{
				for (size_t i = 0; i < arrSize; i++)
				{
					arr[i] = rand() % firstAnswerInt;
					std::cout << arr[i] << " ";
				}
				for (size_t i = 0; i < arrSize; i++)
				{
					if (secondAnswerInt > arr[i])
					{
						ttlSum += arr[i];
					}
				}
				std::cout << "\nОбщая сумма числа меньше " << secondAnswerInt << " равна " << ttlSum;
				Sleep(3000);

				break;
			}
		}
	}
}

void thirdEx()
{
	std::string firstAnswer, secondAnswer;
	const int arrSize = 12;
	int arr[arrSize];

	for (int i = 0; i < arrSize; i++)
	{
		std::cout << "Введите прибыль за " << i + 1 << " месяц " << "";
		std::cin >> arr[i];
	}
	for (int i = 0; i < arrSize; i++)
	{
		std::cout << arr[i] << " ";
	}

	std::cout << "\nВведите диапазон для поиска максимальной и минимальной прибыли(сначала минимальный): \n";
	std::cin >> firstAnswer;
	std::cin >> secondAnswer;

	if (isNubmer(firstAnswer) && isNubmer(secondAnswer))
	{
		int firstAnswerInt = std::stoi(firstAnswer);
		int secondAnswerInt = std::stoi(secondAnswer);
		
		if (firstAnswerInt < secondAnswerInt)
		{
				int start = firstAnswerInt - 1;
				int end = secondAnswerInt - 1;

				int maxProfit = arr[start];
				int minProfit = arr[start];

				for (int i = start; i <= end; i++)
				{
					if (arr[i] > maxProfit)
					{
						maxProfit = arr[i];
					}
					if (arr[i] < minProfit)
					{
						minProfit = arr[i];
					}

				}
				std::cout << "\nМаксимальная прибыль: " << maxProfit;
				std::cout << "\nМинимальная прибыль: " << minProfit;

				Sleep(2000);
		}
		else
		{
			std::cout << "Первое число не должно быть больше второго!\n";
			Sleep(2000);
		}
	}
	else
	{
		Err();
	}
}

	



//===========================================================================================================================

bool isNubmer(const std::string& str)
{

	if (str.size() <= 0 || str.size() >= 10)
	{

		std::cout << "Ошибка длины числа. Максимум девятизначные числа\n\n";
		Sleep(1500);
		return false;

	}

	for (size_t i = 0; i < str.size(); i++)
	{

		if (!std::isdigit(str[i]))
		{

			std::cout << "Ваш ввод не является числом\n\n";
			Sleep(1500);
			return false;

		}

	}
	return true;

}
inline void Err(int time)
{
	std::cout << "\nНекорректный ввод\n\n";
	Sleep(time);
	system("cls");
}