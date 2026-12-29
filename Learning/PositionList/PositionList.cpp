#include<iostream>
#include<stdio.h>
#include<Windows.h>
using namespace std;

struct node
{
	int info;
	struct node *link;
};


struct node *Start = NULL;

struct node *createnode(){
	node *n = NULL;
	node *newnde = new node;
	return newnde;
}

void insertNode(){
	node *temp;
	temp = createnode();
	cout << "Enter Values\t:";
	if (!(cin >> temp->info)) { delete temp; return; }
	temp->link = NULL;

	if (Start == NULL)
	{
		Start = temp;
		cout << "Added as first node successfully";
	}
	else{
		node *n = Start;
		while (n->link != NULL)
		{
			n = n->link;
		}
		n->link = temp;
	}
}

void traverse(){
	node *n = Start;
	while (n != NULL)
	{
		cout << n->info << "      ";
		n = n->link;
	}
}

void insert_as_First(){
	node *temp;
	temp = createnode();
	cout << "Enter Values\t:";
	if (!(cin >> temp->info)) { delete temp; return; }
	temp->link = NULL;

	if (Start == NULL)
	{
		Start = temp;
		cout << "Added as first node successfully";
	}
	else{
		node *n = Start;

		Start = temp;
		Start->link = n;
	}
}

void insert_at_specific(){
	node *temp;
	int in;
	temp = createnode();
	cout << "Enter Values\t:";
	if (!(cin >> temp->info)) { delete temp; return; }
	temp->link = NULL;

	if (Start == NULL)
	{
		Start = temp;
		cout << "Added as first node successfully";
	}
	else{
		node *n = Start;
		cout << "Insert after which value? \n";
		if (!(cin >> in)) { delete temp; return; }
		while (n && n->info != in)
		{
			n = n->link;
		}
		if (n == NULL)
		{
			delete temp;
            cout << "Specified node not found \n";
		}
		else
		{

			node *t, *t1;
			t = n;
			t1 = n->link;

			n->link = temp;
			temp->link = t1;
		}
	}
}


int menu(){
	int ch;
	cout << "1 :\t Add values to list \n";
	cout << "2 :\t traverse values to list \n";
	cout << "3 :\t insert_as_First values list \n";
	cout << "4 :\t insert_at_specific \n";

	cout << "\n10 :\t To Exit\n";
	cout << " :\t Enter Yor Choice \t:\t";
	if (!(cin >> ch)) return 10;
	return(ch);
}

int main(){
    for (;;) {
        switch (menu()) {
        case 1: insertNode(); break;
        case 2: cout << "List: "; traverse(); break;
        case 3: insert_as_First(); break;
        case 4: insert_at_specific(); break;
        case 10: while (Start) { auto old = Start; Start = Start->link; delete old; } return 0;
        }
        cout << endl;
    }
}
