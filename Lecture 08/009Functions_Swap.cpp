#include<iostream>
#include<utility>

using namespace std;

void mySwap(int& a, int& b) {

	int temp = a;
	a = b;
	b = temp;

}

int main() {

	int x = 10;
	int y = 20;

	// mySwap(x, y);
	swap(x, y);

	cout << x << " " << y << endl;

	return 0;
}