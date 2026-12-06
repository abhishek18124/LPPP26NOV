#include<iostream>

using namespace std;

int main() {

	int n = 12;
	int cnt = 0; // to track the no. of set bits in 'n'

	cout << __builtin_popcount(n) << endl;
	cout << __builtin_popcountll(n) << endl;

	// time : O(no. of set bits in n)

	while (n != 0) {
		// turn off the rightmost set bit of n
		n = n & (n - 1);
		cnt++;
	}

	cout << cnt << endl;

	return 0;
}