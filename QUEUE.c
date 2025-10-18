 #include<stdio.h>
 #include<stdlib.h>
 #define size 5
 int queue[size],front=-1,rear=-1;
 void enqueue(int ele)
 {
	if(rear==size-1)
	{
		printf("QUEUE IS FULL");
	}
	else
	{ 
	  if(rear==-1)
		{
			front=0;
		}
		rear++;
		queue[rear]=ele;
		printf("%d ELEMENT is placed\n", ele);
	}
 }
 int dequeue()
 {
	int x,ele;
	if((front==-1)||(front>rear))
	{
		printf("QUEUE IS EMPTY");
		return-1;
	}
	else
	{
	if(front == rear)
  {
    ele = queue[front];  
    front = rear = -1;
    return ele;
   }
	x=queue[front];
	front++;	
   }
   	return x;
 }
 void display()
 {
 	int i;
   	if((front==-1)||(front>rear))
	{
		printf("QUEUE IS EMPTY");
	}
	else
	{
	 	printf("QUEUE ELEMENTS ARE\n");
		for(i=front;i<=rear;i++)
		{
			printf("%d\n",queue[i]);
		}
	}
 }
 int main()
 {
 	int ch,ele,x;
 	do
 	{
 		printf("\nQUEUE OPERATIONS\n");
 		printf("1.ENQUEUE\n2.DEQUEUE\n3.DISPLAY\n4.EXIT\n");
 		printf("ENTER YOUR CHOICE :");
 		scanf("%d",&ch);
 		switch(ch)
 		{
 		  case 1:
		          printf("\n ENTER ELEMENT");
				  scanf("%d",&ele);
				  enqueue(ele);
				  break;
		  case 2: 
		         x=dequeue();
				 if(x!=-1)	
				 printf("%d ELEMENT IS DELETED\n",x);
				 break;
		  case 3: 
		         display();
				 break;
		  case 4:
		         printf("THANK YOU! VISIT AGAIN!!\n");
				 exit(0);
		  default :
		         printf("INVALID CHOICE!!\n");		 	 		 	 	  	
		}//end of switch
	}while(1);
	return 0;
 }
