#include<iostream>
#include<vector>

using namespace std;

// time : O(n^2)

int targetSumPairs(const vector<int>& arr, int n, int t) {
	int cnt = 0;
	for (int i = 0; i <= n - 2; i++) {
		for (int j = i + 1; j <= n - 1; j++) {
			int pairSum = arr[i] + arr[j];
			if (pairSum == t) {
				cnt++;
			}
		}
	}

	return cnt;
}

// time : O(n)

int targetSumPairsOptimised(const vector<int>& arr, int n, int t) {

	int i = 0;
	int j = n - 1;

	int cnt = 0;

	while (i < j) {
		int pairSum = arr[i] + arr[j];
		if (pairSum == t) {
			cnt++; i++; j--;
		} else if (pairSum > t) {
			j--;
		} else {
			// pairSum < t
			i++;
		}
	}

	return cnt;
}

int main() {

	int n;
	cin >> n;

	vector<int> arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}

	int t;
	cin >> t;

	cout << targetSumPairs(arr, n, t) << endl;

	cout << targetSumPairsOptimised(arr, n, t) << endl;

	return 0;
}