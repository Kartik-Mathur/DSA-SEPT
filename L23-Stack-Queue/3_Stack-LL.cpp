#include <iostream>
#include <vector>
using namespace std;

class node{
public:
	int data;
	node* next;
	node(int d){
		data = d;
		next = NULL;
	}
};

class Stack{
private:
	node* head; // Because if head class ke bahar aa gaya poori LL print ho skti h
	// That is not what we can do in Stack Implementation.
public:
	Stack() {
		head = NULL; // Pointers should not hold garbage value
	}
		
	void push(int d){
		/// insert at front
		node* n = new node(d);
		n->next = head;
		head = n;
	}

	void pop(){
		/// delete at front
		node* n = head;
		head = head->next;
		delete n;
	}

	bool empty(){
		return head == NULL;
	}

	int top(){
		// value of head
		return head->data;
	}
};

int main(){

	Stack s;

	s.push(1);
	s.push(2);
	s.push(3);
	s.push(4);

	while(!s.empty()){
		cout << s.top() << " ";
		s.pop();
	}


	return 0;
}
















