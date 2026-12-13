#include <iostream>
using namespace std;

int main(){

	string s; // string is a class and s is an object

	s = "Hello";

	cout << s << endl;

	s = s + " " + "World";
	// s += "World";
	cout << s << endl;

	for (int i = 0; i < s.size(); ++i)
	{
		cout << s[i] << " - ";
	}
	cout << endl;

	s.push_back('@');
	cout << s << endl;
	s.pop_back();
	cout << s << endl;

	string a = "apple";
	string b = "banana";
	if(a > b){
		cout << a << " is greater than "<<b<<endl;
	}
	else{
		cout << b << " is greater than "<<a<<endl;
	}



	return 0;
}

















