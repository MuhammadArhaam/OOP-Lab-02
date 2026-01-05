#include<iostream>
using namespace std;
int main()
{
	int size;
	cout << "Enter the size of array = ";
	cin >> size;
	int* arr = new int[size];
	cout << "Enter " << size << " elements in array = ";
	for (int i = 0; i < size; i++)
	{
		cin >> *(arr + i);
	}
	cout << "Array in reverse order = ";
	for (int i = size - 1; i >= 0; i--)
	{
		cout << *(arr + i) << " ";
	}
	cout << endl;
	int sum = 0;
	for (int i = 0; i < size; i++)
	{
		sum += *(arr + i);
	}
	cout << "Sum of the array = " << sum << endl;
	delete[] arr;
	return 0;
}