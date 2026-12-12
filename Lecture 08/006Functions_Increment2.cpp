#include<iostream>

using namespace std;

int incr(int x) { // here, x is passed by value therefore changes done to x inside this fn won't be reflected in x defined in the caller fn
	x++;
	return x;
}

int main() {

	int x = 10;

	x = incr(x);

	cout << x << endl;

	return 0;
}