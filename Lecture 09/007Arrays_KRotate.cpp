#include<iostream>

using namespace std;

int main() {


	int arr[100]; // based on constraints

	int n; cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	// time : O(kn)

	int k; cin >> k;

	// for (int j = 1; j <= k; j++) {
	// 	for (int i = n - 1; i >= 1; i--) {
	// 		swap(arr[i], arr[i - 1]);
	// 	}
	// }

	while (k--) {
		for (int i = n - 1; i >= 1; i--) {
			swap(arr[i], arr[i - 1]);
		}
	}

	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}

	cout << endl;

	return 0;
}