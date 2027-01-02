#include <iostream>
using namespace std;

bool isBalanced(string &s){
	stack<char> st;

	for (int i = 0; i < s.size(); ++i)
	{
		char ch = s[i];
		switch(ch){
		case '(':
		case '[':
		case '{':
			st.push(ch);
			break;
		case ')':
			if(!st.empty() and st.top() == '(') {
				st.pop();
			}
			else{
				return false;
			}
			break;
		case '}':
			if(!st.empty() and st.top() == '{') {
				st.pop();
			}
			else{
				return false;
			}
			break;
		case ']':
			if(!st.empty() and st.top() == '[') {
				st.pop();
			}
			else{
				return false;
			}
			break;
		}
	}

	return st.empty();
}

int main(){
	string s = "(a + b*[c+x] + {f * e *(t/y)} )";
	if(isBalanced(s)) cout << "Balanced\n";
	else cout << "Not Balanced\n";

	return 0;
}
















