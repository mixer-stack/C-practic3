#include <iostream>
using namespace std;
//1
void BubbleSort(int arr[], int SIZE, bool dir = 0)
{
	for (int i = 0; i < SIZE; i++)
	{
		for (int j = 0; j < SIZE; j++)
		{
			if (dir == 0)
			{
				if (arr[j] > arr[j + 1])
				{
					swap(arr[j], arr[j + 1]);
				}
			}
			else if (dir == 1)
			{
				if (arr[j] < arr[j + 1])
				{
					swap(arr[j], arr[j + 1]);
				}
			}
		}
	}
}
//2
void sortArr(int arr[], int SIZE)
{
	int size_1 = SIZE / 2;
	for (int y = 0; y < SIZE; y++)
	{
		for (int i = 1; i < size_1; i++)
		{
			int j = i - 1;
			if (arr[i] < arr[j])
			{
				swap(arr[i], arr[j]);
			}
		}
	}
	for (int y = 0; y < SIZE; y++)
	{
		for (int i = 6; i < SIZE; i++)
		{
			int j = i - 1;
			if (arr[i] > arr[j])
			{
				swap(arr[i], arr[j]);
			}
		}
	}

}
//3
void SSortArr(int arr_3[], int SIZE)
{
	int minIndex = 0;
	int maxIndex = 0;
	for (int j = 0; j < SIZE; j++)
	{
		if (arr_3[j] < arr_3[minIndex])
		{
			minIndex = j;
		}
		else if (arr_3[j] > arr_3[maxIndex])
		{
			maxIndex = j;
		}
	}
	if (minIndex > maxIndex)
	{
		int nIndex = minIndex;
		minIndex = maxIndex;
		maxIndex = nIndex;
	}
	for (int i = minIndex; i < maxIndex; i++)
	{
		for (int j = minIndex; j < maxIndex; j++)
		{
			if (arr_3[j] > arr_3[j + 1])
			{
				swap(arr_3[j], arr_3[j + 1]);
			}
		}
	}
}

int main()
{
	//1
	bool dir;
	int arr[] = { 5, 2, 9, 1, 5, 6, 3, 7, 8, 4, 0 };
	const int SIZE = 10;
	cout << "vidsortuvaty za zbilshennyam (0) chy zmenshennyam (1): ";
	cin >> dir;
	BubbleSort(arr, SIZE, dir);
	cout << "vidsrtovaniy masyv: ";
	for (int i = 0; i < SIZE; i++) {
		cout << arr[i] << " ";
	}
	//2
	int arr_1[] = { 5, 2, 9, 1, 5, 6, 3, 7, 8, 4, 0 };
	sortArr(arr_1, SIZE);
	cout << "vidsrtovaniy masyv: ";
	for (int i = 0; i < SIZE; i++) {
		cout << arr_1[i] << " ";
	}
	//3
	int arr_3[SIZE];
	srand(time(nullptr));
	cout << "\nRandom array: ";
	for (int i = 0; i < SIZE; i++) {
		arr_3[i] = rand() % 41 - 20;
		cout << arr_3[i] << " ";
	}
	SSortArr(arr_3, SIZE);
		cout << "\nSorted Random array: ";
		for (int i = 0; i < SIZE; i++) {
		cout << arr_3[i] << " ";
	}
}
