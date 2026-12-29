#include<iostream>
#include<stdio.h>
#include<string>
#include<Windows.h>
using namespace std;


struct node
{
	int data;
	struct node *link;
};

struct node *start = NULL;
node *last = NULL;


struct node* CreateNode() {

	struct node *n;
	n = (struct node *)malloc(sizeof(struct node*));

	return (n);
}

void insertNode()
{
	struct node *temp, *t = start;

	temp = CreateNode();

	cout << "Enter a value \t:";
	cin >> temp->data;

	temp->link = NULL;

	if (start == NULL) {
		start = temp;
		last = temp;
	}
	else {
		last->link = temp;
		temp->link = start;
		temp = last;

	}
}

void insertAtFirst() {
	struct node *temp, *t = start;

	temp = CreateNode();

	cout << "Enter a value \t:";
	cin >> temp->data;

	temp->link = NULL;


	start = temp;

	start->link = t;
}

void ViewList() {
	node *temp = start;

	node *t = start;
	
	while (t->link != temp) {
		cout << t->data <<"  ";
		t = t->link;
	}	
}


int menu() {
	int ch;
	cout << "1 :\t Add values to list \n";
	cout << "2 :\t add at first values to list \n";
	cout << "3 :\t View values list \n";
	cout << "4 :\t Exit \n";
	cout << "  :\t Enter Yor Choice \t:\t";
	cin >> ch;
	return(ch);
}

void main()
{

	while (1)
	{
		system("cls");
		switch (menu())
		{
		case 1:
			
			insertNode();

			system("pause");
			break;

		case 2:
			insertAtFirst();
			break;
	
		case 3:
			ViewList();
			system("pause");
			break;
		case 4:
			exit(1);
			system("pause");
		default:
			cout << "Invalid Entry\n";
			system("pause");

		}

	}




	system("pause");
}