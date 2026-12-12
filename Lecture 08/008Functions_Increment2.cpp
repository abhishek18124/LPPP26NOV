#include<iostream>

using namespace std;

void incr(int& ref) { // here, ref is passed by reference therefore changes done to parameter inside this fn will be reflected in the argument defined in the caller fn
	ref++;
}

int main() {

	int x = 10;

	incr(x);

	cout << x << endl;

	return 0;
}