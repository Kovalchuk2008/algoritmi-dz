#include <iostream>
#include"time.h"
using namespace std;


int main()
{
	//В одномерном массиве, заполненном случайными числами,
	//определить минимальный и максимальный элементы.

	const int p = 5;
	int arr[p];
	srand(time(NULL));
	

	for (int i = 0; i < p; i++)
	{
		arr[i] = rand() % 100;
		cout << arr[i] << "\t";
	}
	cout << "\n------------------------------------\n";


	int min_num = arr[0];
	int max_num = arr[0];
	for (int i = 1; i < p; i++)
	{
		if (arr[i] < min_num)
		{
			min_num = arr[i];
		}
		if (arr[i] > max_num)
		{
			max_num = arr[i];
		}
	}
	cout << "\nMin number: " << min_num << endl;
	cout << "\nMax number: " << max_num << endl;
}