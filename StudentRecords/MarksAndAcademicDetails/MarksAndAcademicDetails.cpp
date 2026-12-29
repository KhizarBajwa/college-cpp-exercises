#include<iostream>
#include<stdio.h>
#include<string>
#include<Windows.h>
using namespace std;

struct node
{
	int info;
	struct node *link;
};


struct node *start;

class a{
private:
	
	int count, vcount;
	string name[15];
	string cgpa[15];
	string reg[15];
	string semseter[15];
public:

	a(){
		start = NULL;
		count = 0;
		vcount = 0;
	
	}



	struct node* CreateNode(){

		struct node *n;
		n = (struct node *)malloc(sizeof(struct node*));

		return (n);
	}

	void insertNode()
	{
		struct node *temp, *t;

		temp = CreateNode();
		cout << "Please Enter A MArks \t:\t";
		cin >> temp->info;
		temp->link = NULL;


		if (start == NULL){
			start = temp;

			cout << "Enter Name\t:";
			cin >> name[count];

			cout << "Enter Cgpa\t:";
			cin >> cgpa[count];

			cout << "Enter reg\t:";
			cin >> reg[count];

			cout << "Enter Semstert\t:";
			cin >> semseter[count];
			count++;
		}
		else{
			t = start;
			while (t->link != NULL){
				t = t->link;
			}
			t->link = temp;
			cout << "Enter Name\t:";
			cin >> name[count];

			cout << "Enter Cgpa\t:";
			cin >> cgpa[count];

			cout << "Enter reg\t:";
			cin >> reg[count];

			cout << "Enter Semster\t:";
			cin >> semseter[count];
			count++;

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
				cout <<"MArks are \t: "<< t->info << "    \n";
				t = t->link;

				cout << name[vcount] << "\t:\n";

				cout << "CGPA IS " << cgpa[vcount] << "\t:\n";
				cout << "REG is " << reg[vcount] << "\t:\n";
				cout << "Semster is " << semseter[vcount] << "\t:\n";
				vcount++;
				cout << "==============================================";
			}

		}
		

	}


	int menu(){
		int ch;
		cout << "1 :\t Add values to list \n";
		cout << "2 :\t View values list \n";
		cout << "4 :\t Exit \n";
		cout << "  :\t Enter Yor Choice \t:\t";
		cin >> ch;
		return(ch);
	}






};


void main()
{

	a obj;

	while (1){
		switch (obj.menu())
		{
		case 1:
			obj.insertNode();
			break;

		case 2:
			obj.ViewList();
			Sleep(2500);
			break;

		case 3:
			exit(1);
			break;




		default:
			break;
		}
		cout << "Press any key to continuie\n";
		getchar();
		system("cls");
	}
	



	system("pause");
}