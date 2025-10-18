//Reverse the single linkedlist
#include<stdio.h>
#include<stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head=NULL,*end=NULL;
void create_nodes();
void display();
int count =0;
void create_nodes()
{
	int info;
	struct node *newnode;
	newnode=(struct node*)malloc(sizeof(struct node));
	if(newnode==NULL)
	{
		   printf("\n Memory full ");
		   return;
	}
	printf("Enter data into a node ");
	scanf("%d",&info);
	newnode -> data = info;
	newnode -> next = NULL;
	if(head==NULL)
	{
		      head = end =newnode;
    }
	    else
	    {
		    end -> next = newnode;
		    end =newnode;
	    }
	count++;
	printf("\n NODE CREATED OR ADDED");
   }//end of void create_nodes()
   void display()
   {
   struct node *temp;
   	    if(head==NULL)
   	    {
   		    printf("\n LIST IS EMPTY....");
   		    return;
	    }
	     temp=head;
	     printf("\n LIST ELEMENTS ARE....");
	     while(temp!=NULL)
	     {
	     	 printf("%d ->",temp -> data);
	     	 temp = temp -> next;
		 }
   }//end of void display()
    void reverse()
        {
        	struct node*prev=NULL,*curr=head,*next=NULL;
        	if(head==NULL)
			{
        	printf("\nList is empty");
			return;	
			}
        	end=head;  // making head node as end node
        	while(curr!=NULL)
        	{
        		next=curr->next;  //store next node
        		curr->next=prev;  //reverse current node
        		prev=curr;  //move pointer one postion ahead
        		curr=next;	
			}
			head=prev; //update head to the new
			printf("\n__List is Reversed\n");
		}
		 int main()
   {
   	int ch;
   	  while(1) //infinity loop
   	   {
   		    printf("\n*MENU*");
   		    printf("\n1.CREATE \n2.DISPLAY \n3.REVERSE \n4.EXIT");
   		    printf("\n ENTER CHOICE:.... ");
   		    scanf("%d",&ch);
   		    switch(ch)
   		    {
   		    	 case 1: 
   		    	        create_nodes();
   		    	          break;
   		    	 case 2: 
   		    	        display();
   		    	          break;   
				 case 3: 
   		    	       reverse();
   		    	          break;
   		    	case 4: 
   		    	        exit(0);
				default :
				        printf("\nINVAID CHOICE ");		           	          			       
			}//end of switch
	   }// end of while
	   return 0;
   }// end of main function
