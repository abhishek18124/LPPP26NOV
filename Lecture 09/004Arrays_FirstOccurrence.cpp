#include<iostream>

using namespace std;

int main() {

	int arr[100]; // based on constraints

	int n;
	cin >> n;

	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int t;
	cin >> t;

	bool flag = false; // assume 't' is not present in arr[]

	for (int i = 0; i < n; i++) {
		if (arr[i] == t) {
			// you've found the 1st occurrence
			// of the target 't' at index 'i'
			flag = true;
			cout << i << endl;
			break;
		}
	}

	if (flag == false) {
		// 't' is not present in arr[]
		cout << -1;
	}

	// time : O(n) // Linear Search Algorithm

	return 0;
}