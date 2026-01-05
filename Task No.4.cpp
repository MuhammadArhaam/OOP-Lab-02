#include<iostream>
using namespace std;
void increament(int* p)
{
	(*p)++;
}
int main()
{
	int num;
	cout << "Enter a number = ";
	cin >> num;
	cout << "Before increament = " << num << endl;
	increament(&num);
	cout << "After increament = " << num << endl;
	return 0;
}