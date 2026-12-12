#include<iostream>

using namespace std;

// bool isEven(int n) {
// 	if (n % 2 == 0) {
// 		return true; // n is even
// 	} else {
// 		return false; // n is odd
// 	}
// }

// bool isEven(int n) {
// 	if (n % 2 == 0) {
// 		return true; // n is even
// 	}
// 	return false; // n is odd
// }

bool isEven(int n) {
	return n % 2 == 0;
}

int main() {

	bool ans;

	ans = isEven(4);

	cout << ans << endl;

	cout << isEven(5) << endl;

	if (isEven(7)) {
		cout << "even" << endl;
	} else {
		cout << "odd" << endl;
	}

	// whenever a fn call returns a value, you can
	// treat such a fn call as an expression

	return 0;
}