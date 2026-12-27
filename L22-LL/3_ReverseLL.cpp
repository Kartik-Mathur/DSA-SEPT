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

node* mergeSort(node * head){
	if(head == NULL or head->next == NULL){
		return head;
	} 

	// 1. Divide
	node* mid = midLL(head);
	node* a = head;
	node* b = mid->next;
	mid->next = NULL;
	// 2. Sort
	a = mergeSort(a);
	b = mergeSort(b);
	// 3. Merge
	node* nH = mergeSortedLL(a,b);
	return nH;
}

void reverseLL(node* &head, node* &tail){
	node* c, *n, *p;
	p = NULL;
	c = head;
	while(c!=NULL){
		n = c -> next;
		c->next = p;
		p = c;
		c = n;
	}

	swap(head, tail);
}

void reverseLLRec(node* &head,node* &tail,node* c,node* p=NULL){
	if(c == NULL){
		swap(head, tail);
		return;
	}

	node* n = c->next;
	c->next = p;
	reverseLLRec(head,tail, n, c);
}

int main(){
	node *head, *tail;
	head = tail = NULL;

	insertAtEnd(head, tail, 1);
	insertAtEnd(head, tail, 2);
	insertAtEnd(head, tail, 3);
	insertAtEnd(head, tail, 4);
	insertAtEnd(head, tail, 5);
	insertAtEnd(head, tail, 6);
	
	printLL(head);
	reverseLLRec(head, tail, head);
	printLL(head);

	

	return 0;
}
















