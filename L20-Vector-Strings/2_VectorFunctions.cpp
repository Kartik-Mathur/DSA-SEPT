#include <iostream>
#include <vector>
using namespace std;

void print(vector<int> vec){
	for (int i = 0; i < vec.size(); ++i)
	{
		cout << vec[i] << " ";
	}
	cout << endl;
}

void update(vector<int> vec){
	for (int i = 0; i < vec.size(); ++i)
	{
		vec[i]++;
	}
}


int main(){

	// Vector is a self growable array (Size double kar lega jab bhi full hoga)
	vector<int> v;

	for (int i = 1; i <= 5; ++i)
	{
		v.push_back(i);
	}
	update(v);
	print(v);


	return 0;
}
















