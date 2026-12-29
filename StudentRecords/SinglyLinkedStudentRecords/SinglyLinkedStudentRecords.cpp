#include<iostream>
#include<stdio.h>
#include<string>
using namespace std;


struct node
{
	double marks, semster, cgpa;
	char name[20];
	struct node *link;
};

struct node *start = NULL;

struct node* CreateNode(){

	struct node *n;
	n = (struct node *)malloc(sizeof(struct node*));

	return (n);
}

void insertNode(char x[20])
{
	struct node *temp, *t;

	temp = CreateNode();
	
	temp->name = x;
	cout << "Please Enter A semster \t:\t";
	cin >> temp->semster;

	cout << "Please Enter A cgpa \t:\t";
	cin >> temp->cgpa;

	cout << "Please Enter A marks \t:\t";
	cin >> temp->marks;

	temp->link = NULL;

	if (start == NULL){
		start = temp;
	}
	else{
		t = start;
		while (t->link != NULL){
			t = t->link;
		}
		t->link = temp;
	}


}


void deleteNode(){
	struct node *r;
	if (start == NULL){
		cout << "List is empty \n";
	}
	else{
		r = start;
		start = start->link;
		free(r);
	}

}

void ViewList(){

	struct node *t;
	if (start == NULL){
		cout << "Link is empty";
	}
	else{
		t = start;
		while (t != NULL){
			cout << t->name << "    \n";
			cout << t->marks << "    \n";
			cout << t->cgpa << "    \n";
			cout << t->semster << "    \n";


			t = t->link;

		}

	}

}

int menu(){
	int ch;
	cout << "1 :\t Add values to list \n";
	cout << "2 :\t Delete values to list \n";
	cout << "3 :\t View values list \n";
	cout << "4 :\t Exit \n";
	cout << "  :\t Enter Yor Choice \t:\t";
	cin >> ch;
	return(ch);
}

void main()
{
	char x[20];

	while (1)
	{
		system("cls");
		switch (menu())
		{
		case 1:
			cout << "Enter a name \t:";
			getline(cin, x);

			insertNode(x);
			
			system("pause");
			break;
		case 2:
			deleteNode();
			system("pause");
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