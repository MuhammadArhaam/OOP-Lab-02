#include<iostream>
using namespace std;
int main()
{
	int var = 200;
	int* ptr = &var;
	cout << "Value of Variable = " << var << endl;
	cout << "Address of Variable = " << &var << endl;
	cout << "Value accessed through pointer = " << *ptr << endl;
	return 0;
}