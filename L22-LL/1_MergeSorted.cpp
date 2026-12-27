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

node* mergeSortedLL(node* head1, node* head2){
	if(head1 == NULL) {
		return head2;
	}
	if(head2 == NULL){
		return head1;
	}

	node* nH;
	if(head1->data < head2 -> data){
		nH = head1;
		nH->next = mergeSortedLL(head1->next, head2);
	}
	else{
		nH = head2;
		nH->next = mergeSortedLL(head1, head2->next);
	}

	return nH;
}

int main(){
	node *head1, *tail1;
	node *head2, *tail2;
	head1 = tail1 = NULL;
	head2 = tail2 = NULL;

	insertAtEnd(head1, tail1, 1);
	insertAtEnd(head1, tail1, 3);
	insertAtEnd(head1, tail1, 5);
	insertAtEnd(head1, tail1, 6);
	insertAtEnd(head2, tail2, 2);
	insertAtEnd(head2, tail2, 4);
	insertAtEnd(head2, tail2, 7);
	insertAtEnd(head2, tail2, 8);

	

	printLL(head1);
	printLL(head2);

	node* nH = mergeSortedLL(head1, head2);
	printLL(nH);

	return 0;
}
















