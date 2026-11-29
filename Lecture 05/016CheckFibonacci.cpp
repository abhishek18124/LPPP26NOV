#include<iostream>

using namespace std;

int main() {

	int n;
	cin >> n;

	if (n == 0 or n == 1) {
		cout << "true";
	} else {
		int a = 0; // 0th fib.
		int b = 1; // 1st fib.

		while (true) {
			int c = a + b;

			if (c == n) {
				cout << "true";
				break;
			}

			if (c > n) {
				cout << "false";
				break;
			}

			// c < n
			a = b;
			b = c;
		}

	}

	return 0;
}