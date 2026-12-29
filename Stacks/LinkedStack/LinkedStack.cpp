#include<iostream>
#include<stdio.h>
#include<conio.h>
#include<Windows.h>
using namespace std;

struct node{
	int data;
	node*link;

};

struct node *head=NULL;


void push(){
 
	node *newnode = new node;
	node *temp;
	temp = newnode;
	cout << "Please enter a value";
	cin >> temp->data;
	if (head == NULL){
		head = temp;
		temp->link = NULL;
	}
	else {
		node *t;
		t = head;
		head = newnode;
		newnode->link = t;

	}


}

void pop(){
	node *t;
	t = head->link;
	free(head);

	head = t;
}

void diplay(){
	node *t;
	t = head;
	if (head == NULL){
		cout << "LISt is Empty";
	}
	else{

		while (t != NULL){
						cout << t->data <<"  ";
						t = t->link;

		}
	}
}

void top(){
	if (head == NULL){
		cout << "LISt is Empty";
	}
	else{
		cout << head->data << endl;
	}
}


void main(){
	int ch;
	int op;
	while (1){
		
		cout << "1 :\t Add values to Stack \n";
		cout << "2 :\t POP \n";
		cout << "3 :\t Display values list \n";
		
		cout << "10 :\t Exit \n";
		cout << " :\t Enter Yor Choice \t:\t";
		cin >> ch;
		if (ch == 1){
			push();
			cout << "Value Has Been Added Sussfuly";
			Sleep(1000);
		}
		if (ch == 2){
			pop();
			cout << "Value Has Been POPED Sussfuly";
			Sleep(2000);
		}
		if (ch == 3){
			top();
			cout << "Value Has Been Top Showed Sussfuly";
			Sleep(3000);
		}
		if (ch == 4){
			diplay();
			cout << "Value Has Been sow Sussfuly";
			Sleep(5000);
		}
		if (ch == 10){
			exit(0);
			cout << "Exit Function Sussfuly";
			Sleep(1000);
		}
		system("cls");
	}



	system("pause");
}