#include<iostream>
#include<stdio.h>
#include<conio.h>
#include<windows.h>
#include<string.h>
#include<string>

using namespace std;

struct  node
{
	int info;

	node *pre;
	node *next;
};

struct node *Head = NULL;

void add_as_first_node(){

	 node *temp;

	node *createnode = new node;

	temp = createnode;
	cout << "Enter a values";
	cin >> temp->info;

	temp->pre = NULL;
	temp->next = NULL;

	if (Head == NULL){

		Head = temp;
	}
	else{

		Head->pre = temp;
		temp->next = Head;
		Head = temp;
	}
}

void First_delete_node(){
	node *remo;

	if (Head == NULL){
		cout << "List is Empty\n";
	}
	else{
		remo = Head;
		Head = Head->next;
		Head->pre = NULL;
		free(remo);
	}
}


void veiwList(){
	node *temp;
	if (Head == NULL){
		cout << "List is Empty";
	}
	else{
		temp = Head;
		while (temp->next != NULL){
			temp->info;
		}
	}

}

int menu(){
	int n;

	cout << "Enter 1 to Add Student \t:\n";
	cout << "Enter 2 to View Student \t:\n";
	cout << "Enter 3 to Delete Student \t:\n";
	cout << "Enter 4 to Exit Student \t:\n";
	cin >> n;
	return n;
}




void main(){
	while (1){
		switch (menu())
		{

		case 1:
			add_as_first_node();
			cout << "Press any key to continue \n";
			_getch();
			system("cls");
			break;
		case 2:
			veiwList();
			system("pause");
			cout << "Press any key to continue \n";
			_getch();
			system("cls");
			break;
		case 3:
			First_delete_node();
			cout << "Press any key to continue \n";
			_getch();
			system("cls");
			break;
		case 4:
			exit(1);
			break;

		default:
			cout << "Invalit Entery";
			break;

			cout << "Press any key to continue \n";
			_getch();
			system("cls");
		}



	}


	system("pause");
}