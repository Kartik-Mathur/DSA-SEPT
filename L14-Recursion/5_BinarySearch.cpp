#include <iostream>
using namespace std;

int binarySearch(int *a,int s,int e,int key){
	if(s>e) {
		return -1;
	}

	int m = (s+e)/2;
	if(a[m] == key) {
		return m;
	}
	else if(key < a[m]){
		int keyKaIndex = binarySearch(a,s,m-1, key);
		return keyKaIndex;
	}
	else{
		int keyKaIndex = binarySearch(a,m+1,e, key);
		return keyKaIndex;
	}
}

int main(){

	int a[] = {1, 2, 3, 4, 5};
	int n = sizeof(a)/sizeof(int);

	cout << binarySearch(a,0,n-1,5) << endl;


	return 0;
}
















