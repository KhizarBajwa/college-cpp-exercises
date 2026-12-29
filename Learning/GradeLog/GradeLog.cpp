#include<iostream>
#include<fstream>
#include<cstdlib>
#include<conio.h>
#include<stdio.h>
#include<string>

using namespace std;
int main(){
	int grade;
	string fileName = "grades.txt";
	char cont='y';

	ofstream outFile(fileName, ios::app);
	
	if (!outFile) return 1;
    do{
		cout << "Enter another Grade :";
		if (!(cin >> grade)) return 1;
		outFile << grade << endl;
		
		cout << "Enter another grade ?(y/n) :";
		if (!(cin >> cont)) break;

						
	} while (cont == 'y');
		outFile.close();




	if (!outFile) return 1;
    cout << "Saved to grades.txt" << endl;
}