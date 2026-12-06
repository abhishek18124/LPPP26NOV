#include<iostream>
#include<cmath>

using namespace std;

int main() {

	int n = 10;
	int cnt = 0; // to track the no. of set bits in 'n'

	// while (n != 0) {
	// 	int bitZero = n & 1;
	// 	if (bitZero == 1) {
	// 		cnt++;
	// 	}
	// 	n = n >> 1;
	// }


	// while (n != 0) {
	// 	int bitZero = n & 1;
	// 	if (bitZero) {
	// 		cnt++;
	// 	}
	// 	n = n >> 1;
	// }


	// time : O(logn)

	while (n != 0) {
		if (n & 1) {
			cnt++;
		}
		n = n >> 1;
	}

	cout << cnt << endl;

	return 0;
}