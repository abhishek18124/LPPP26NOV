// 1 <= n <= 100

#include<iostream>

using namespace std;

void reverse(int arr[], int i, int j) {
	while (i < j) {
		swap(arr[i], arr[j]);
		i++; j--;
	}
}

int main() {

	int arr[100]; // based on constraints

	int n; cin >> n;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int k; cin >> k;

	k = k % n;

	reverse(arr, 0, n - 1);
	reverse(arr, 0, k - 1);
	reverse(arr, k, n - 1);

	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}

	cout << endl;


	return 0;
}