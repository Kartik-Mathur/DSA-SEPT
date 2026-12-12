#include <iostream>
using namespace std;

void subsequences(char *ip, char *op, int i, int j){
	if(ip[i] == '\0'){
		op[j] = '\0';
		cout << op << endl;
		return;
	}

	// 1. dont take ith character
	subsequences(ip, op, i+1, j);
	// 2. take ith character
	op[j] = ip[i];
	subsequences(ip, op, i+1,j+1);
}

int main(){

	char ip[] = "abc";
	char op[100];
	subsequences(ip, op, 0, 0);

	return 0;
}
















