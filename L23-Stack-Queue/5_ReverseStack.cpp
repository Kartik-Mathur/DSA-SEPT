#include <iostream>
#include <stack>
using namespace std;

void push_bottom(stack<int> &s, int top){
	if(s.empty()){
		s.push(top);
		return;
	}

	int x = s.top();
	s.pop();
	push_bottom(s, top);
	s.push(x);
}

void reverseStack(stack<int> &s){
	// base case
	if(s.empty()){
		return ; // Khali stack hai toh vapis jaao no need to reverse
	}
	// recursive case
	// Ek element hatao stack se
	int top = s.top();
	s.pop();

	// Chota stack recursion reverse kar dega
	reverseStack(s);

	// Ek element jo hataya tha usse stack ke bottom par insert karna padega hume
	push_bottom(s, top);
}

int main(){
	stack<int> s;
	s.push(1);
	s.push(2);
	s.push(3);
	s.push(4);
	reverseStack(s);
	
	while(!s.empty()){
		cout << s.top() << " ";
		s.pop();
	}

	return 0;
}
















