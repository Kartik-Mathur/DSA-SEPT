#include <iostream>
using namespace std;

void toh(int n, char src, char helper, char des){
	// base case
	if(n == 0){
		return;
	}

	// recursive case
	// 1. n-1 disks ko src to helper(pure assumption)
	toh( n-1 , src,  des,  helper);
	// 2. take nth disc manually from src to destination
	cout << "Take disk "<<n<<" from "<<src << " to "<<des<<endl;
	// 3. n-1 disks ko helper to des(pure assumption)
	toh(n-1, helper, src , des);
}

int main(){

	int n;
	cin>>n;
	toh(n ,'A','B','C');

	return 0;
}
















