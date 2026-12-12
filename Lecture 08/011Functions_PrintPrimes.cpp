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

// reusability
// readability
// modularity

void printPrimes(int m) {
	for (int n = 2; n <= m; n++) {
		if (isPrime(n)) {
			cout << n << " ";
		}
	}
}

int main() {

	int m;
	cin >> m;

	printPrimes(m);

	return 0;
}