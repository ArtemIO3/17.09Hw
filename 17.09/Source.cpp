#include <iostream>
#include"time.h"
using namespace std;


int main()
{
	/*В одномерном массиве, заполненном случайными числами,
		определить минимальный и максимальный элементы*/
	const int n = 10;
	int arr [n] ;
	srand(time(NULL));
	for (int i = 0; i < n; i++)
	{
		arr[i] = rand() % 100;
		cout << arr[i] << '\t';
	}
	int min = arr[0];
	int max = arr[0];
	for (int i = 1; i < n; i++)
	{
		if (arr[i] < min)
		{
			min = arr[i];
		}
		
		if (arr[i] > max)
		{
			max = arr[i];
		}
	}
	cout << "min:" << min << "\tmax:" << max << endl; 
}