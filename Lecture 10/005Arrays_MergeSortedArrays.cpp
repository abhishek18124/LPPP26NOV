// contraints : m <= 10, n <= 10

#include<iostream>
#include<vector>

using namespace std;

int main() {

	int n, m;
	cin >> n >> m;

	vector<int> a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	vector<int> b(m);
	for (int i = 0; i < m; i++) {
		cin >> b[i];
	}

	vector<int> c(n + m);

	int i = 0; // to iterate over a[]
	int j = 0; // to iterate over b[]
	int k = 0; // to iterate over c[]

	while (i <= n - 1 and j <= m - 1) {
		if (a[i] <= b[j]) {
			c[k] = a[i];
			i++;
			k++;
		} else {
			c[k] = b[j];
			j++;
			k++;
		}
	}

	while (i <= n - 1) {
		c[k] = a[i];
		i++;
		k++;
	}

	while (j <= m - 1) {
		c[k] = b[j];
		j++;
		k++;
	}

	for (int i = 0; i < n + m; i++) {
		cout << c[i] << " ";
	}

	cout << endl;

	for (int x : c) {
		cout << x << " ";
	}

	cout << endl;

	// time : O(n+m)

	return 0;
}

