/*

	Vectors Part I

	How to create a vector ?
		> use empty container constructor (default constructor)
	How to add elements to a vector ?
	    > use vector::push_back to add element at back (constant time operator)
	How to remove elements from a vector ?
	    > use vector::pop_back to remove element from back (constant time operation)
	    > use vector::clear to remove all the elements from a vector
	How to check size of a vector ?
		> use vector::size to know number of elements in a vector
		> use vector::capacity to know current capacity of the vector
		> use vector::max_size to know maximum number of elements that can added in a vector
	How to check if a vector is empty ?
	    > use vector::empty or check if vector size is 0
	How to access elements in a vector at a particular index ?
	    > use vector::operator[]
	    > use vector::at
	How to iterate over elements in a vector ?
	    > use indexing like arrays
	    > use an iterator
	    > use forEach loop

*/

#include<iostream>
#include<vector>

using namespace std;

int main() {

	vector<int> v;

	cout << v.capacity() << endl;
	cout << v.size() << endl;

	v.push_back(10);

	cout << v.capacity() << endl;
	cout << v.size() << endl;

	v.push_back(20);

	cout << v.capacity() << endl;
	cout << v.size() << endl;

	v.push_back(30);

	cout << v.capacity() << endl;
	cout << v.size() << endl;

	v.push_back(40);

	cout << v.capacity() << endl;
	cout << v.size() << endl;

	v.push_back(50);

	for (int i = 0; i < (int)v.size(); i++) {
		cout << v[i] << " ";
	}

	cout << endl;

	cout << v.capacity() << endl;
	cout << v.size() << endl;

	v.pop_back();

	cout << v.capacity() << endl;
	cout << v.size() << endl;


	for (int i = 0; i < (int)v.size(); i++) {
		cout << v[i] << " ";
	}

	cout << endl;

	vector<int> v2 = {100, 200, 300, 400, 500};

	for (int i = 0; i < (int)v2.size(); i++) {
		cout << v2[i] << " ";
	}

	cout << endl;

	vector<int> v3(10, 2);

	for (int i = 0; i < (int)v3.size(); i++) {
		cout << v3[i] << " ";
	}

	cout << endl;

	return 0;
}