//search circular linked list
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
		      head = end = newnode;
		      end->next = head;
    }
	    else
	    {
		    end -> next = newnode;
		    end = newnode;
		    end->next = head;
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
	     do
	     {
	     	 printf("%d ->",temp -> data);
	     	 temp = temp -> next;
		 }
		 while(temp!=head);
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
			printf("\n ENTER DATA INSERT NODE ");
			scanf("%d",&info);
			newnode -> data = info;
			newnode -> next = head;
			if(head==NULL)
			{
			head =end= newnode;
			end->next = head;
		   }
		   else
		   {
		   	 head = newnode;
		   	 end->next = head;
		   }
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
			printf("\n ENTER DATA INSERT NODE ");
			scanf("%d",&info);
			newnode -> data = info;
			newnode -> next = NULL;
			end -> next = newnode;
			end = newnode;
			end->next=head;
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
	void deletefirst() {
        if (head == NULL) {
        printf("\nThe list is already empty\n");
        return;
    }
    struct node* temp = head;
    //Only one node in the list
    if (head->next == head) {
        head = NULL;
    } 
    else {
        struct node* last = head; 
      // Find the last node
        while (last->next != head) {
            last = last->next;
        }
        // Make last node point to the second node
        head = head->next;
        last->next = head;
    }
    free(temp); // Free the memory of the old head
    printf("\nFirst node is removed\n");
}
   void deletelast() {
    if (head == NULL) {
        printf("\nThe list is already empty\n");
        return;
    }
    struct node* temp = head;
    struct node* prev = NULL;//Only one node in the list
    if (head->next == head) {
        free(head);
        head = NULL;
    } 
    else { //Traverse to the last node
        while (temp->next != head) {
            prev = temp;
            temp = temp->next;
        } // Update second last node to point to head
        prev->next = head;
        free(temp);
    }
    printf("\nLast node is removed\n");
}
   void deleteanynode() {
   	int pos;
   	printf("enter position");
    scanf("%d",&pos);
    if (head == NULL) {
        printf("\nThe list is already empty\n");
        return;
    }
    struct node* curr = head;
    struct node* prev = NULL;
    int i;
    if (pos == 1) { // If there's only one node
        if (head->next == head) {
            free(head);
            head = NULL;
        } 
        else {// Find the last node
            struct node* last = head;
            while (last->next != head) {
                last = last->next;
            }
            head = head->next;  // Move head to next node
            last->next = head;  // Update last node’s next to new head
            free(curr);
        }
        printf("\nNode at position %d removed\n", pos);
        return;
    }// Delete a node at a given position (not the first)
    for (i = 1; i < pos; i++) {
        prev = curr;
        curr = curr->next;   // If position is out of bounds
        if (curr == head) {
            printf("\nInvalid position! No node to delete.\n");
            return;
        }
    }
    prev->next = curr->next;
    free(curr);
    printf("\nNode at position %d removed\n", pos);
}
   void search() {
    int key;
    struct node* curr = head;
    if (head == NULL) {
        printf("\nThe list is empty\n");
        return;
    }
    printf("ENTER ELEMENT TO SEARCH: ");
    scanf("%d", &key);
    do {
        if (curr->data == key) {
            printf("\nELEMENT %d IS FOUND\n", key);
            return;
        }
        curr = curr->next;
    } while (curr != head); // Loop until we come back to head
    printf("\nELEMENT %d IS NOT FOUND\n", key);
}
   int main()
	   {
	   	int ch;
   	   while(1) //infinity loop
   	   {
   		    printf("\n******MENU******");
   		    printf("\n1.CREATE \n2.DISPLAY \n3.INSERTFIREST \n4.INSERTLAST \n5.INSERTANYWHERE");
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
