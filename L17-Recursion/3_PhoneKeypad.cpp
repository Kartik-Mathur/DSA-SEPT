#include <iostream>
using namespace std;

char keys[][5] = {
	"","","ABC","DEF","GHI","JKL","MNO","PQRS","TUV","WXYZ"
};

void keypad(char *ip, int i, char*op, int j){

	if(ip[i] == '\0'){
		op[j] = '\0';
		cout << op << endl;
		return;
	}

	// Recursive case
	int d = ip[i] - '0';
	for (int k = 0; keys[d][k] != '\0'; ++k)
	{
		op[j] = keys[d][k];
		keypad(ip, i+1, op, j+1);
	}
}

int main(){

	char ip[] = "23";
	char op[100] ;

	keypad(ip, 0, op, 0);


	return 0;
}
















