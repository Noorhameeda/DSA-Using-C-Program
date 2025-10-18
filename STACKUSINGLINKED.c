#include<stdio.h>
#include<stdlib.h>
// stack structure definition
typedef struct stack
{
	int data;
	struct stack*next;
}STACK;
STACK*top=NULL; // struct stack*top=NULL
int count=0;
// function prototypes
void push(int);
int pop();
int peek();
void display();
void push(int info)
{
	STACK*newnode=(STACK*)malloc(sizeof(STACK));
	if(newnode==NULL)
	{
		printf("Stack is overflow");
		return;
	}
	newnode->data=info;
	newnode->next=NULL;
	if(top==NULL)
	top=newnode;
	else
	{
		newnode->next=top;
		top=newnode;
	}
	count++;
	printf("%d is pushed to stack\n",info);
}
int pop()
{
	int ele;
	if(top==NULL)
	{
		printf("Stack is underflow\n");
		return -1;
	}
	else
	{
		STACK*temp=top;
		top=top->next;
		ele=temp->data;
		count--;
		free(temp);
		return ele;
	}
}
int peek()
{
		if(top==NULL)
	{
		printf("Stack is underflow\n");
		return -1;
	}
	else
	{
		return top->data;
	}
}
void display()
{
	if(top==NULL)
	{
		printf("Stack is empty\n");
	}
	else
	{
		STACK*temp=top;
		printf("\n*Stack elements*\n");
		while(temp!=NULL)
		{
			printf("\t%d\n",temp->data);
			temp=temp->next;
		}
	}
}
int main()
{
	int ch,x;
	do{
		printf("MENU\n");
		printf("\n1.PUSH\n2.POP\n3.PEEK\n4.DISPLAY\n5.EXIT\n");
		printf("Enter your choice:");
		scanf("%d",&ch);
		switch(ch)
		{
			 case 1: 
			        printf("Enter element:");
			        scanf("%d",&x);
   		    	        push(x);
   		    	          break;
   		    	 case 2: 
   		    	        x=pop();
   		    	        if(x!=-1)
   		    	        	printf("Popped element is %d\n",x);
						   break;
				 case 3: 
   		    	        x=peek();
   		    	        if(x!=-1)
   		    	        printf("Top most element is %d\n",x);
   		    	          break;
				 case 4: 
   		            	display();
   		    	          break;   
   		    	case 5: 
   		    			printf("Thank you!!\n");
   		    	        exit(0);
				default :
				        printf("\nINVAID CHOICE ");	
		}// end of switch
	}while(1);
	return 0;
}
