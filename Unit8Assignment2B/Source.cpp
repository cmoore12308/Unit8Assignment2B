// Christopher Moore
// CIS 1202.800
// March 15, 2026
// Unit 8 Assignment 2b - 

#include <iostream>
#include <cmath>

using namespace std;

template <typename T>
T half(T argument)
{
	return (argument / 2);
}

template <>
int half<int>(int argument)
{
	return static_cast<int>(round(static_cast<double>(argument) / (2)));
}

int main()
{
	double a = 7.0;
	float b = 5.0f;
	int c = 3;

	cout << half(a) << endl;
	cout << half(b) << endl;
	cout << half(c) << endl;

	return 0;
}
