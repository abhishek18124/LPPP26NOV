#include<iostream>
#include<cmath>

using namespace std;

bool isPrime(int n) {
	int i = 2;
	while (i * i <= n) {
		if (n % i == 0) {
			return false; // n is not prime
		}
		i++;
	}
	return true; // n is prime
}

int main() {

	int n;
	cin >> n;

	if (isPrime(n)) {
		cout << "prime" << endl;
	} else {
		cout << "not prime" << endl;
	}

	return 0;
}