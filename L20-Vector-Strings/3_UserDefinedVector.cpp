#include <iostream>
using namespace std;

class Vector{
public:
	int *arr;
	int cs;
	int n;

	Vector(int s = 3){
		arr = new int[s];
		cs = 0;
		n = s;
	}

	void push_back(int d){
		if(cs == n){
			int *oldarr = arr;
			arr = new int[2*n];
			n = 2 * n;
			for (int i = 0; i < cs; ++i)
			{
				arr[i] = oldarr[i];
			}

			delete []oldarr;
		}

		arr[cs] = d;
		cs++;
	}

	void pop_back(){
		if(cs > 0){
			cs--;
		}
	}

	int size(){
		return cs;
	}
	
	int capacity(){
		return n;
	}

	int operator[](int i){
		return arr[i];
	}

};

int main(){
	Vector v;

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
















