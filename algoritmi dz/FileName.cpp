#include <iostream>
using namespace std;


int main()
{
	//В одномерном массиве, заполненном случайными числами,
	//определить минимальный и максимальный элементы.

	int arr[5]{ 1, 5, 3, 4, 2 };
	for (int i = 0; i < 5; i++)
	{
		cout << arr[i] << "\t";
	}
	cout << "\n------------------------------------\n";


	int min_num = arr[0];
	int max_num = arr[0];
	for (int i = 1; i < 5; i++)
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