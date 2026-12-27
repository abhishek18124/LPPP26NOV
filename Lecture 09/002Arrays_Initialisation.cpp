#include<iostream>

using namespace std;

int main() {

	int A[5] = {10, 20, 30, 40, 50};

	cout << A[0] << endl;
	cout << A[1] << endl;
	cout << A[2] << endl;
	cout << A[3] << endl;
	cout << A[4] << endl << endl;

	for (int i = 0; i < 5; i++) {
		cout << A[i] << " ";
	}

	cout << endl;

	int B[] = {100, 200, 300};

	cout << B[0] << endl;
	cout << B[1] << endl;
	cout << B[2] << endl << endl;

	int C[5] = {1000, 2000};

	cout << C[0] << endl;
	cout << C[1] << endl;
	cout << C[2] << endl;
	cout << C[3] << endl;
	cout << C[4] << endl << endl;

	int D[5] = {0};

	cout << D[0] << endl;
	cout << D[1] << endl;
	cout << D[2] << endl;
	cout << D[3] << endl;
	cout << D[4] << endl << endl;

	return 0;
}