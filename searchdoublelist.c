//search node in double linked list
#include <stdio.h>
#include <stdlib.h>
// Node structure
    struct node {
    struct node *prev; // Link to previous node
    int data;
    struct node *next; // Link to next node
};
// Global variables
   struct node *head = NULL, *end = NULL;
   int count = 0;
// Function prototypes
   void create_list();
   struct node* create_node();
   void display();
   void reverse_order();
   void insertatbegin();
   void insertatlast();
   void insertanynode();
   void deletefirst();
   void deletelast();
   void deleteanyposition();
   void search();
// Function to create a new node
    struct node* create_node() {
    int info;
    struct node *newnode;
    newnode = (struct node*)malloc(sizeof(struct node));
    if (newnode == NULL) {
        printf("Can't allocate memory\n");
        return NULL;
    }
    printf("\nEnter data into a node: ");
    scanf("%d", &info);
    newnode->data = info;
    newnode->prev = NULL;
    newnode->next = NULL;
    return newnode;
}
// Function to create a list of nodes
    void create_list() {
    struct node* newnode = create_node(); // Function call to create newnode
    if (head == NULL) {
        head = end = newnode;
    } else {
        end->next = newnode;
        newnode->prev = end;
        end = newnode;
    }
    count++;
    printf(".....Node is created or added.....\n");
}
// Function to display the list in forward direction
    void display() {
    struct node *temp;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    temp = head;
    printf("\nList elements (forward):\n");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("ENDNULL\n");
}
// Function to display the list in backward direction
    void reverse_order() {
    struct node *temp;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    temp = end;
    printf("\nList elements (backward):\n");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->prev;
    }
    printf("HEADNULL\n");
}
// insert the node at beginning in double linked list
   void insertatbegin()
   {
   	 struct node *newnode = create_node();
   	 if(head==NULL)
   	 {
   	   head=end=NULL;	
	 }
	 else
	 {
	 	head->prev = newnode;
	 	newnode -> next =head;
	 	head=newnode;
	 }
	 count++;
	 printf("....NODE IS ADDED AT FIRST....\n");
   }
// insert the node at ending in double linked list  
   void insertatlast()
   {
   	 struct node *newnode = create_node();
   	 if(head==NULL)
   	 {
   	   head=end=NULL;	
	 }
	 else
	 {
	 	end->next = newnode;
	 	newnode -> prev =end;
	 	end=newnode;
	 }
	 count++;
	 printf("....NODE IS ADDED AT LAST....\n");
   }
// insert the node at any position in double linked list
    void insertanynode()
    {
    	struct node *newnode,*temp,*curr;
    	int pos,i;
    	printf("\nENTER POSITION TO INSERT:");
    	scanf("%d",&pos);
    	if(pos<1||pos>count+1)
    	{
    		printf("\nINVAILD POSITION!");
    		return;
		}
		if(pos==1)
		{
			insertatbegin();
			return;
		}
		else if(pos==count+1)
		{
			insertatlast();
			return;
		}
		newnode = create_node();
		curr = head;
		for(i=1;i<pos;i++)
		{
			temp = curr;
			curr = curr -> next;
		}
		newnode -> next = curr;//with help of 2 pointer
		newnode -> prev = temp;
		curr -> prev = newnode;
		temp -> next = newnode;
		count++;
		printf(".....NODE IS ADDED AT POSTION %d.....",pos);
    }
//delete the node at beginning in double linked list
	void deletefirst()
    {
       if (head == NULL) 
       {
        printf("List is empty. Nothing to delete.\n");
        return;
       }
       struct node *temp = head; // Store the current head
        head = head->next;        // Move head to the next node
       if (head != NULL)
	   {
        head->prev = NULL;
	   } // Update the new head's previous pointer
        else
		{ 
        end = NULL; // If the list becomes empty, update the end pointer
        }
       free(temp); // Free memory of the removed node
       count--;
      printf("....FIRST NODE IS DELETED....\n");
      }
// delete the node at ending in double linked list      
    void deletelast()
    {
       if (head == NULL) 
       {
        printf("List is empty. Nothing to delete.\n");
        return;
       }
       struct node *temp = end; // Store the current last node
       if (head == end) // If only one node exists
       {
        head = end = NULL;
       }
       else 
       {
        end = end->prev; // Move end pointer to the previous node
        end->next = NULL; // Update new last node's next pointer
       }
        free(temp); // Free memory of the deleted node
        count--;
        printf("....LAST NODE IS DELETED....\n");
    }
// delete the node at any position in double linked list   
    void deleteanyposition() {
    int pos, i;
    struct node *temp, *curr;
    if (head == NULL) {
        printf("List is empty. Nothing to delete.\n");
        return;
    }
    printf("\nEnter the position to delete: ");
    scanf("%d", &pos);
    if (pos < 1 || pos > count) {
        printf("\nInvalid position!\n");
        return;
    }
    if (pos == 1) {
        deletefirst(); // If position is first, call deletefirst()
        return;
    }
    if (pos == count) {
        deletelast(); // If position is last, call deletelast()
        return;
    }
    curr = head;
    for (i = 1; i < pos; i++) {
        temp = curr;
        curr = curr->next;
    }
    temp->next = curr->next; // Update previous node's next
    curr->next->prev = temp; // Update next node's prev
    free(curr); // Free memory
    count--;
    printf("....NODE AT POSITION %d IS DELETED....\n", pos);
   }
// search the node whether node there in double linked list or not
   void search() {
    int key;
    struct node* curr = head;
    if (head == NULL) {
        printf("\nThe list is empty\n");
        return;
    }
    printf("ENTER ELEMENT TO SEARCH: ");
    scanf("%d", &key);
    
    while (curr != NULL) { // Traverse the list correctly
        if (curr->data == key) {
            printf("\nELEMENT %d IS FOUND\n", key);
            return;
        }
        curr = curr->next;
    }
    printf("\nELEMENT %d IS NOT FOUND\n", key);
}
// Main function
    int main() {
    int ch;
    while (1) { // Infinite loop
        printf("\n*MENU*");
        printf("\n1. CREATE NODE\n2. DISPLAY\n3. REVERSE ORDER \n4.INESRTATFIRST");
		printf("\n5.INSERTATLAST \n6.INSERTATANYPOSITION \n7.DELECTFIRST"); 
		printf("\n8.DELETELAST \n9.DELETEANYPOSITION \n10.SEARCH \n11.EXIT");
        printf("\nENTER CHOICE: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                create_list();
                break;
            case 2:
                display();
                break;
            case 3:
                reverse_order();
                break;
            case 4:
                insertatbegin();
                break; 
			case 5:
                insertatlast();
                break;    	
			case 6:
                insertanynode();
                break;
			case 7:
               deletefirst();
                break;	
			case 8:
               deletelast();
                break;	
			case 9:
               deleteanyposition();
                break;	
			case 10:
               search();
                break;	    	    	    	    		   
            case 11:
                exit(0);
            default:
                printf("\nINVALID CHOICE\n");
        } // End of switch
    } // End of while
    return 0;
} // End of main function
