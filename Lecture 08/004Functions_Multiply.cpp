#include<iostream>

using namespace std;

int multiply(int a, int b) {
	int c = a * b;
	return c;
}

int main() {

	cout << multiply(2, 3) << endl;

	int res = multiply(4, 5);

	cout << res << endl;

	cout << multiply(10, 20) + 10 << endl;

	return 0;
}