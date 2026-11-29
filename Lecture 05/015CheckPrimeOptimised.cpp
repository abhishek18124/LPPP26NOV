#include<iostream>

using namespace std;

int main() {

	int n;
	cin >> n;

	int i = 2;
	// bool flag = true; // assume n is prime

	while (i * i <= n) {

		if (n % i == 0) {
			// we've found a factor of n in the range
			// 2 to n-1
			// flag = false;
			cout << "not prime" << endl;
			break;
		}

		i = i + 1;

	}

	// if (flag == true) {
	// 	cout << "prime" << endl;
	// }

	if (i * i > n) {
		cout << "prime" << endl;
	}

	return 0;
}