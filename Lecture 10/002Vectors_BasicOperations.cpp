#include<iostream>
#include<vector>
#include<algorithm>

using namespace std;

int main() {

	vector<int> v = {3, 2, 4, 5, 1};


	for (int i = 0; i < (int)v.size(); i++) {
		cout << v[i] << " ";
	}

	cout << endl;

	// reverse(v.begin(), v.end());

	// reverse(v.begin() + 1, v.begin() + 4); // [1, 4)

	sort(v.begin(), v.end()); // by default sorting is done in increasing order

	// time for sort() is nlogn

	for (int i = 0; i < (int)v.size(); i++) {
		cout << v[i] << " ";
	}

	cout << endl;


	sort(v.rbegin(), v.rend()); // here sorting is done in decreasing order

	// time for sort() is nlogn

	for (int i = 0; i < (int)v.size(); i++) {
		cout << v[i] << " ";
	}

	cout << endl;



	return 0;
}