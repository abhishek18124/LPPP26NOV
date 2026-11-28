#include<iostream>

using namespace std;

int main() {

	char grade;
	cin >> grade;

	// if (grade == 'A') {
	// 	cout << "excellent" << endl;
	// } else if (grade == 'B') {
	// 	cout << "good" << endl;
	// } else if (grade == 'C') {
	// 	cout << "average" << endl;
	// } else if (grade == 'D') {
	// 	cout << "poor" << endl;
	// } else if (grade == 'F') {
	// 	cout << "fail" << endl;
	// } else {
	// 	cout << "invalid grade" << endl;
	// }

	// cout << "you are outside the if-else-if block" << endl;

	switch (grade) {
	case 'A': cout << "excellent" << endl; break;
	case 'B': cout << "good" << endl; break;
	case 'C': cout << "average" << endl; break;
	case 'D': cout << "poor" << endl; break;
	case 'F': cout << "fail" << endl; break;
	default: cout << "invalid grade" << endl;
	}


	return 0;
}