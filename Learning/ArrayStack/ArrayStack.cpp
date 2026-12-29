#include<iostream>
#include<stdio.h>
#include<conio.h>
using namespace std;

struct ArrayStack{
	int top=-1;
	int capacity;
	int  *array;

};


ArrayStack *stack = new ArrayStack;

ArrayStack *create_Stack(){
	cout << "Enter the capacity of stack\t:\n";
	cin >> stack->capacity;
	stack->top = -1;
	if (!cin || stack->capacity < 1 || stack->capacity > 1000000) return nullptr;
    stack->array = new int[stack->capacity];
	return stack;
}


int isFull(struct ArrayStack *stack){
		if (stack->top == stack->capacity - 1)
		return(1);
	else
		return(0);
}

void push(struct ArrayStack *stack,int item){
	if (!isFull(stack)){
		stack->top++;
		stack->array[stack->top]=item;
	
	}
}

int pop(struct ArrayStack *stack){
	int item;
	if (stack->top >= 0)
	{
		item = stack->array[stack->top];
		stack->top--;
		return item;
	}
	return(-1);
}



int main(){
    if (!create_Stack()) { delete stack; return 1; }
    int choice, value;
    while (cout << "1 Push   2 Pop   3 Top   10 Exit\n" && cin >> choice && choice != 10) {
        if (choice == 1) {
            cout << "Value: ";
            if (!(cin >> value)) break;
            if (isFull(stack)) cout << "Stack full\n";
            else push(stack, value);
        } else if (choice == 2 || choice == 3) {
            if (stack->top < 0) cout << "Stack empty\n";
            else if (choice == 2) cout << "Popped " << pop(stack) << endl;
            else cout << "Top " << stack->array[stack->top] << endl;
        }
    }
    delete[] stack->array;
    delete stack;
}
