 #include<stdio.h>
 #include<stdlib.h>
 // queue structure definition
 typedef struct queue
 {
	int data;
	struct queue*next;
 }queue;
  queue*front=NULL,*rear=NULL; //  struct queue*top=NULL
  int count=0;
 // function prototypes
  void enqueue(int);
  int dequeue();
  void display();
  void enqueue(int ele)
 {
	queue*newnode=(queue*)malloc(sizeof(queue));
	if(newnode==NULL)
	{
		printf("MEMEROY ALLOCATION FAILED\n");
		return;
	}
	newnode->data=ele;
	newnode->next=NULL;
	if(rear==NULL)
	{
		front=rear=newnode;	
	}
	else
	{
		rear->next=newnode;
		rear=newnode;
	}
	count++;
	printf("%d IS PLACED TO QUEUE\n",ele);
 }
 int dequeue()
  {
	int x;
	if(front==NULL)
	{
		printf("QUEUE IS EMPTY\n");
		return -1;
	}
		queue*temp=front;
		x=front->data;
		front=front->next;
			if(front==NULL)
	{
		rear=NULL;	
	}
		count--;
		free(temp);
		return x;
 }
  void display()
  {
  		if(front==NULL)
	{
		printf("QUEUE IS EMPTY\n");
		return ;
	}
	else
	{
		queue*temp=front;
		printf("\n*queue elements*\n");
		while(temp!=NULL)
		{
			printf("\t%d\n",temp->data);
			temp=temp->next;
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
