
#include <iostream>
using namespace std;


int main()
{
	int value1, value2, value3;

	cout << "Enter your values";
	cin >> value1 >> value2 >> value3;
	value1 |=(1<< 0);
	value2 &=~(1<<0);
	value3 ^=(1<< 2);
	cout << "*********After operation********" << endl;
	cout << "value1 after set: " << value1 << endl;
	cout << "value2 after clear: " << value2 << endl;
	cout << "value3 after toggle: " << value3 << endl;


}

