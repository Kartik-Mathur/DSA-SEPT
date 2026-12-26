#include <iostream>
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

void insertAtFront(node* &head, node* &tail, int data){
	node* n = new node(data);
	if(head == NULL){
		head = tail = n;
	}
	else{
		n->next = head;
		head = n;
	}
}

void insertAtEnd(node* &head, node* &tail, int data){
	node* n = new node(data);
	if(head == NULL){
		head = tail = n;
	}
	else{
		tail->next = n;
		tail = n;
	}
}

void insertAtMid(node* &head, node* &tail, int data, int pos){
	node* temp = head;
	for (int i = 0; i < pos - 1; ++i)
	{
		temp = temp -> next;
	}

	node* n = new node(data);
	n->next = temp->next;
	temp->next = n;
}

void printLL(node* head){
	while(head != NULL){
		cout << head->data << "-->";
		head = head->next;
	}

	cout << "NULL\n";
}

node* midLL(node* head){
	if(head == NULL or head->next == NULL){
		return head;
	}

	node* slow = head;
	node* fast = head->next;

	while(fast != NULL and fast->next != NULL){
		fast = fast->next->next;
		slow = slow->next;
	}
	return slow;
}

int main(){
	node *head, *tail;
	head = tail = NULL;

	insertAtFront(head, tail, 1);
	insertAtFront(head, tail, 2);
	insertAtFront(head, tail, 3);
	insertAtFront(head, tail, 4);
	insertAtMid(head, tail, 10, 3);
	insertAtEnd(head, tail, 5);
	insertAtEnd(head, tail, 6);

	printLL(head);
	node* ans = midLL(head);
	if(ans != NULL){
		cout << ans->data << endl;
	}
	

	return 0;
}
















