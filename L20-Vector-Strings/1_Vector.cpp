#include <iostream>
#include <vector>
using namespace std;

int main(){

	// Vector is a self growable array (Size double kar lega jab bhi full hoga)
	vector<int> v;

	v.push_back(1);
	v.push_back(2);
	v.push_back(3);
	v.push_back(4);
	v.push_back(5);

	cout << "Size: "<<v.size() << ", Cap : "<<v.capacity() << endl;
	for (int i = 0; i < v.size(); ++i)
	{
		cout << v[i] << " ";
	}
	cout << endl;

	return 0;
}
















