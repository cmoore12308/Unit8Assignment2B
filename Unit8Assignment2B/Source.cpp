// Christopher Moore
// CIS 1202.800
// March 15, 2026
// Unit 8 Assignment 2b - template function math operation

#include <iostream>
#include <cmath>

using namespace std;

template <typename T>
T half(T argument)
{
	return (argument / 2); // this function will handle the floats and doubles by returning the value passed to the function divided by 2 by using the template type T
}

template <>
int half<int>(int argument)
{
	return static_cast<int>(round(static_cast<double>(argument) / (2))); // explicitly used for int values. this converts the argument value to a double so it can be divided by 2 and rounded without worrying about integer division. It performs rounding using the cmath function round, then static casts the now argument value that is a double back to an int so it can be returned by the function
}

int main()
{
	double a = 7.0;
	float b = 5.0f;
	int c = 3;

	cout << half(a) << endl;
	cout << half(b) << endl;
	cout << half(c) << endl; // basic driver than be used to test whether the function half works

	return 0;
}
