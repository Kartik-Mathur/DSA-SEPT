#include <iostream>
using namespace std;

void nextGreater(int *a,int n, int *ng){
	stack<int> s;

	for (int i = 0; i < n; ++i)
	{
		while(!s.empty() and a[i] > a[s.top()]){
			ng[s.top()] = i;
			s.pop();
		}

		s.push(i);
	}

	while(!s.empty()){
		ng[s.top()] = -1;
		s.pop();
	}
}

void previousGreater(int *a,int n, int *pg){

	stack<int> s;

	for (int i = n-1; i >=0 ; --i)
	{
		while(!s.empty() and a[i] > a[s.top()]){
			pg[s.top()] = i;
			s.pop();
		}

		s.push(i);
	}

	while(!s.empty()){
		pg[s.top()] = -1;
		s.pop();
	}
}

int main(){

	int a[] = {4,3,1,15,8,7,9,18};
	int n = sizeof(a)/sizeof(int);
	int ng[100], pg[100];

	nextGreater(a,n,ng);

	for (int i = 0; i < n; ++i)
	{	
		int indx = ng[i];
		cout << "Next Greater of "<<a[i] << ", indx: "<<indx;
		cout << ", val: "<<((indx>=0)?a[indx]:-1)<<endl;
	}
	

	previousGreater(a,n,pg);

	for (int i = 0; i < n; ++i)
	{	
		int indx = pg[i];
		cout << "Previous Greater of "<<a[i] << ", indx: "<<indx;
		cout << ", val: "<<((indx>=0)?a[indx]:-1)<<endl;
	}
	

	return 0;
}
















