 #include<stdio.h>
 #include<stdlib.h>
 #define size 5
 int stack[size],top=-1;
 void push(int ele)
 {
	if(top==size-1)
	{
		printf("OVERFLOW");
	}
	else
	{
		top++;
		stack[top]=ele;
	}
 }
 int pop()
 {
	int x;
	if(top==-1)
	{
		printf("UNDERFLOW");
		return-1;
	}
	else
	{
	x=stack[top];
	top--;	
	return x;
   }
 }
 int peek()
 {
	if(top==-1)
	{
		printf("UNDERFLOW");
		return-1;	
	}
	else
	{
		return stack[top];
	}
 }
 void display()
 { 
    int i;
		if(top==-1)
	{
		printf("UNDERFLOW");
	}
	else
	{
		printf("STACK ELEMENTS ARE\n");
		for(i=top;i>=0;i--)
		{
			printf("\t %d\n",stack[i]);
		}
	}
 }
 int main()
 {
 	int ch,x;
 	do
 	{
 		printf("1.PUSH\n2.POP\n3.PEEK\n4.DISPLAY\n5.EXIT\n");
 		printf("ENTER YOUR CHOICE :");
 		scanf("%d",&ch);
 		switch(ch)
 		{
 		  case 1:
		          printf("\n ENTER ELEMENT");
				  scanf("%d",&x);
				  push(x);
				  break;
		  case 2: 
		         x=pop();
				 if(x!=-1)	
				 printf("POPPED ELEMENT IS %d\n",x);
				 break;
		  case 3: 
		         x=peek();
				 if(x!=-1)	
				 printf("THE TOP MOST ELEMENT IS %d\n",x);
				 break;	
		  case 4: 
		         display();
				 break;
		  case 5:
		         printf("THANK YOU! VISIT AGAIN!!\n");
				 exit(0);
		  default :
		         printf("INVAILD CHOICE!!\n");		 	 		 	 	  	
		}//end of switch
	}while(1);
	return 0;
 }
