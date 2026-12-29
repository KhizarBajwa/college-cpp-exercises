#include<iostream>
#include<conio.h>
#include<Windows.h>
using namespace std;

struct node {
	int data;
	node *next;
	node *back;
};

node * head = NULL;
node *_end = NULL;


void addnode() {
	node *newnode = new node;
	node *temp = newnode;
	cout << "Enter a number\t:";
	cin >> temp->data;
	temp->next = NULL;
	temp->back = NULL;

	if (head == NULL) {
		head = temp;
		_end = temp;
	}
	else {
		_end->next = temp;
		temp->back = _end;
		_end = temp;
	}
	_end->next = head;
}

node *searchNode() {
	int n = 0;
	node *Head_temp = head;
	cout << "Enter a value to Search ";
	cin >> n;

	if (Head_temp == NULL) {
		cout << "List Empty .......";

	}
	while (Head_temp != NULL) {

		if (Head_temp->data == n) {
			cout << "Data found .....\t\t:\t" << Head_temp->data << endl;
			return Head_temp;
		}
		Head_temp = Head_temp->next;
	}

	cout << "Data is not dound \t......";
	return NULL;

}

void traversForward() {
	node *Head_temp = head;

	if (Head_temp == NULL) {
		cout << "List Empty .......";

	}
	while (Head_temp == _end) {
		cout << Head_temp->data << endl;
		Head_temp = Head_temp->next;
	}
}

int main_menu() {
	int n;
	cout << "1 For Add Data\t:\n";
	cout << "2 For view Data\t:\n";
	cout << "3 For Search Data\t:\n";
	cin >> n;

	return n;
}


void main() {
	while (1) {
		switch (main_menu())
		{


		case 1:
			addnode();
			break;
		case 2:
			traversForward();
			break;
		case 3:
			searchNode();
			break;
		default:
			cout << "Enter wrong Number";
			cout << "Press any to contine ....";
			_getch();
			break;
		}
		cout << "Press any to contine ....";
		_getch();
		system("cls");

	}

}