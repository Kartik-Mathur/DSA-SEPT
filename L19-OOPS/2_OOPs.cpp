#include <iostream>
using namespace std;

// BLUE PRINT
class Car{
private:
	int price;

public:
	// name, price, model are data members of class Car
	char name[100];
	int model;

	void print(){
		cout << "Name   : "<< name  <<endl;
		cout << "Price  : "<< price <<endl;
		cout << "Model  : "<< model <<endl<<endl;
	}

	// Default Functions 
	// 1. Default Constructor
	Car (){
		cout << "Inside Default Constructor\n";
	}

	// 2. Parameterised Constructor
	Car (char *n, int p, int m){
		cout << "Inside Parameterised Constructor\n";
		strcpy(name, n);
		price = p;
		model = m;
	}

	// Copy Constructor
	Car (Car &X){
		cout << "Inside Copy Constructor\n";
		strcpy(name, X.name);
		price = X.price;
		model = X.model; 
	}

	// Copy Assignment Operator
	void operator=(Car X){
		cout << "Inside Copy Assignment Operator\n";
		strcpy(name, X.name);
		price = X.price;
		model = X.model;
	}

	// Destructor
	~Car(){
		cout << "Destroying Car "<<name<<endl;	
	}

	// Operator overloading
	bool operator>(Car &X){
		return price > X.price;
	}

	// GETTER AND SETTER
	void setPrice(int p){
		if(p > 100 && p < 150){
			price = p;
		}
		else{
			price = 125;
		}
	}

	int getPrice(){
		return price;
	}
};

int main(){
	
	Car A; // Object of class Car
	strcpy(A.name, "BMW");
	// A.price = 100;
	// cout << A.price << endl;
	A.setPrice(-100);
	cout << A.getPrice() << endl;

	A.model = 2022;

	Car B;
	strcpy(B.name, "Maruti");
	// B.price = 500;
	B.model = 2020;
	char x[] = "Audi";
	Car C(x, 200, 2025); // Parameterised Constructor
	Car D(C); // or Car D = C; // Copy Constructor(Ek object se doosra object banana)
	A.print();
	B.print();
	C.print();

	D = B;
	D.print();

	if(D > A){
		cout << D.name << " is expensive than "<<A.name<<endl;
	}
	else{
		cout << A.name << " is expensive than "<<D.name<<endl;
	}
	// cout << "Name   : "<<A.name<<endl;
	// cout << "Price  : "<<A.price<<endl;
	// cout << "Model  : "<<A.model<<endl;


	// cout << "Name   : "<<B.name<<endl;
	// cout << "Price  : "<<B.price<<endl;
	// cout << "Model  : "<<B.model<<endl;

	return 0;
}
















