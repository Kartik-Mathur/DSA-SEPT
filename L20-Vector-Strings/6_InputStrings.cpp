#include <iostream>
using namespace std;

int main(){

	string a[100]; // It can take 100 strings input

	int n;
	cin>>n;
	cin.ignore();
	for (int i = 0; i < n; ++i)
	{
		// cin>>a[i];
		getline(cin, a[i]); // White space characters ka input
	}

	for (int i = 0; i < n; ++i)
	{
		cout << a[i] << endl;
	}

	for (int i = 0; i < n; ++i)
	{
		for (int j = 0; j < a[i].size(); ++j)
		{
			cout << a[i][j]<<"_";
		}
		cout << endl;
	}

	return 0;
}
















