#include<iostream>
#include<vector>

using namespace std;

// by default vector<> are passed by value
// since sending copy of a vector is expensive
// it is always advisable to pass them by reference
// to avoid copy
// and if your fn is not modifying the vector
// then it is a good practice to pass the vector
// by const reference

void generatePairs(const vector<int>& brr, int n) {
	for (int i = 0; i <= n - 2; i++) {
		for (int j = i + 1; j <= n - 1; j++) {
			cout << brr[i] << " " << brr[j] << endl;
		}
		cout << endl;
	}
}

int main() {

	vector<int> arr = {10, 20, 30, 40, 50, 60};
	int n = arr.size();

	// time : O(n^2)

	// for (int i = 0; i <= n - 2; i++) {
	// 	for (int j = i + 1; j <= n - 1; j++) {
	// 		cout << arr[i] << " " << arr[j] << endl;
	// 	}
	// 	cout << endl;
	// }

	generatePairs(arr, n);

	return 0;
}