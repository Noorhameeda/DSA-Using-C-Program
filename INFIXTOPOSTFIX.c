#include<stdio.h>
#include<ctype.h> //for isalnum()
#include<stdlib.h> // for exit()
#define SIZE 20
int top=-1;
int stack[SIZE];
int precedence(char); // to check the priority of operators pushed into stack
void push(char);
char pop();
char peek();
void infix_to_postfix(char*);
int precedence(char ch)
{
	switch(ch)
	{
		case'+':
		case'-':return 1;
		case'*':
		case'/':
		case'%':return 2;
		case'^':return 3;
		default:return 0;
	}
}
void push(char ch)
{
	top++;
	stack[top]=ch; //stack[++top]=ch;
}
char pop()
{
	return stack[top--]; // char x=stack[top];top--;return x;
}
char peek()
{
	return stack[top];
}
void infix_to_postfix(char*ex)
{
	char postfix[SIZE];
	int i,j=0;
	for(i=0;ex[i]!='\0';i++)
	{
		if(ex[i]=='('||ex[i]==')'||isalnum(ex[i])||ex[i]=='+'||ex[i]=='-'||ex[i]=='*'||ex[i]=='/'||ex[i]=='%'||ex[i]=='^')
		{
			if(isalnum(ex[i]))
			postfix[j++]=ex[i];
			else if(ex[i]=='(')
			push(ex[i]);
			else if(ex[i]==')')
			{
				while(top!=-1&&peek()!='(')
				postfix[j++]=pop();
				if(top==-1)
				{
					printf("Invalid Expression\n");
					exit(0);
				}
				pop(); // to delete'('
			}
			else
			{
				while(top!=1&&precedence(peek())>=precedence(ex[i]))
				{
					postfix[j++]=pop();
				}
				push(ex[i]);
			}
		}
	else
	{
		printf("Invalid expression\n");
		exit(0);
	}
}//end of for i.e scanning of infix char are finishes
while(top!=-1) //popping operators from stack add to postfix
{
	char ch=pop();
	if(ch=='(')
	{
		printf("Invalid Expression\n");
		exit(0);
	}
	postfix[j++]=ch;
}
postfix[j]='\0';
printf("Post fix expression is %s\n",postfix);
}
int main()
{
	char infix[SIZE];
	printf("Enter a valid expression:");
	gets(infix); // scanf("%[^\n]s",&infix);
	infix_to_postfix(infix);
	return 0;
}

