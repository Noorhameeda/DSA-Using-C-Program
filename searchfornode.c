//search for any node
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
    void insertfirst()
        {
     	   int info;
     	   struct node* newnode = (struct node*)malloc(sizeof(struct node));
     	   if(newnode == NULL)
     	      {
     	      	 printf("MEMORY ALLOCATION FAILED!\n");
     	      	 return;
			  }
			printf("\n ENTER DATA IN THE NODE ");
			scanf("%d",&info);
			newnode -> data = info;
			newnode -> next = head;
			head = newnode;
			count++;
			printf("\n NODE IS ADDED");
	    }
	    void insertlast()
        {
     	   int info;
     	   struct node* newnode = (struct node*)malloc(sizeof(struct node));
     	   if(newnode == NULL)
     	      {
     	      	 printf("MEMORY ALLOCATION FAILED!\n");
     	      	 return;
			  }
			printf("\n ENTER DATA INT NODE ");
			scanf("%d",&info);
			newnode -> data = info;
			newnode -> next = NULL;
			end -> next = newnode;
			end = newnode;
			count++;
			printf("\n NODE IS ADDED");
	    }
	    void insertanynode()
	    {
	    	int i,info,pos;
	    	struct node* newnode = (struct node*)malloc(sizeof(struct node));
	    	if(newnode == NULL)
	    	{ 
	    	    printf("MEMORY ALLOCATION FAILED!\n");
     	      	return;
			}
			printf("\n ENTER ELEMENT ");
			scanf("%d",&info);
			printf("\n ENTER POSITION ");
			scanf("%d",&pos);
			newnode -> data = info;
			newnode -> next = NULL;
			if(pos < 1 || pos > count + 1)
			{
				printf("INVAILD POSITION!\n");
				 free(newnode);
				 return;
			}
			struct node* temp = head;
			for (i=1;i<pos-1;i++)
			{
				temp=temp->next;
			}
			newnode -> next = temp -> next;
			temp -> next = newnode;
			count++;
		}
		void deletefirst() 
		{
           if (head == NULL) 
		   {
              printf("\nThe list is already empty. Nothing to delete.\n");
              return;
           }
           struct node* temp = head; 
           head = head->next; 
           free(temp); 
           printf("\nFirst node is removed\n");
        }
         void deletelast() 
		{
           if (head == NULL) 
		   { 
              printf("\nThe list is already empty. Nothing to delete.\n");
              return;
            }
            struct node *prev, *temp;
             temp = head;
            while (temp-> next != NULL) 
			{ 
			   prev = temp;
               temp = temp->next; // Traverse to the second last node
            }
               prev->next = NULL; // Update second last node's next to NULL
               free(temp);
               end = prev;
               count --;
              printf("\nLast node is removed\n");
        }
    void deleteanynode() 
    	   {
    	   	int pos,i;
    	   	printf("enter position");
            scanf("%d",&pos);
        if (head == NULL) 
		  {
           printf("\nThe list is already empty. Nothing to delete.\n");
           return;
         }
        if (pos < 1 || pos > count) 
	    {
            printf("\nInvalid position! No node to delete\n");
            return;
        }
          struct node* prve, *curr; 
          curr = head;
          for (i = 1; i < pos ; i++) 
		  {
             prve = curr;
             curr = curr->next;
         }
         prve->next = curr->next;
         free(curr);
         count --;
         printf("\nNode at position %d removed\n", pos);
        }
        void search()
        {
        	int key;
        	struct node *curr = head ;
        	printf("ENTER ELEMENT TO SEARCH");
        	scanf("%d",&key);
        	while(curr != NULL)
        	{
        		if(curr->data == key)
        		{
        			printf("\nELEMENT IS FOUND",key);
        			  return;
				}
				curr = curr -> next;
			}
				printf("\nELEMENT IS NOT FOUND",key);
		}
       int main()
	   {
	   	int ch;
   	   while(1) //infinity loop
   	   {
   		    printf("\n******MENU******");
   		    printf("\n1.CREATE \n2.DISPLAY \n3.INSERTFIRST \n4.INSERTLAST \n5.INSERTANYNODE");
			printf("\n6.DELETEFIRST \n7.DELETELAST \n8.DELETEANYNODE \n9.SEARCH \n10.EXIT");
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
   		    	        insertfirst();
   		    	          break;
   		    	case 4: 
   		    	        insertlast();
   		    	          break;  
				case 5: 
   		    	        insertanynode();
   		    	          break; 
				case 6: 
   		    	        deletefirst();
   		    	          break;
   		    	case 7: 
   		    	        deletelast();
   		    	          break; 
				case 8:
				        deleteanynode();
						  break;
				case 9:
				        search();
						  break;		  			   					  			        
   		    	case 10: 
   		    	        exit(0);
				default :
				        printf("\nINVAID CHOICE ");		           	          			       
			}//end of switch
	   }// end of while
	   return 0;
   }// end of main function
