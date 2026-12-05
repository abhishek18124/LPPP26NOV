#include<iostream>

using namespace std;

int main() {

	char ch = 'A';

	cout << ch << endl;
	cout << (int)ch << endl;

	ch++; // ch = ch + 1

	cout << ch << endl;

	ch = 'a';

	cout << ch << endl;
	cout << (int)ch << endl;

	ch++;

	cout << ch << endl;

	ch = '0';

	cout << (int)ch << endl;

	return 0;
}