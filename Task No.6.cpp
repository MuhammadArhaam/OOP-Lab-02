#include<iostream>
using namespace std;
void inputTemperatures(float* ptr, int size)
{
	cout << "Enter " << size << "temperature readings = ";
	for (int i = 0; i < size; i++)
	{
		cin >> *(ptr + i);
	}
}
void findHighest(float* ptr, int size, float* highest)
{
	*highest = *ptr;
	for (int i = 0; i < size; i++)
	{
		if (*(ptr + i) > *highest)
		{
			*highest = *(ptr + i);
		}
	}
}
void findLowest(float* ptr, int size, float* lowest)
{
	*lowest = *ptr;
	for (int i = 0; i < size; i++)
	{
		if (*(ptr + i) < *lowest)
		{
			*lowest = *(ptr + i);
		}
	}
}
void findAverage(float* ptr, int size, float* avg)
{
	float sum = 0;
	for (int i = 0; i < size; i++)
	{
		sum = sum + *(ptr + i);
	}
	*avg = sum / size;
}
int main()
{
	int n;
	cout << "Enter number of temperature of readings = ";
	cin >> n;
	float* temps = new float[n];
	inputTemperatures(temps, n);
	float highest, lowest, average;
	findHighest(temps, n, &highest);
	findLowest(temps, n, &lowest);
	findAverage(temps, n, &average);
	cout << "Highest Temperature = " << highest << endl;
	cout << "Lowest Temperature = " << lowest << endl;
	cout << "Average Temperature = " << average << endl;
	for (int i = 0; i < n; i++)
	{
		if (*(temps + i) < 0 || *(temps + i) > 50)
		{
			cout << "Warning! Temperature" << *(temps + i) << "degree out of safe range" << endl;;
		}
	}
	delete[] temps;
	return 0;
}