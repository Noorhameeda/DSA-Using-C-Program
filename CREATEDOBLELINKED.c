//creating a double linked list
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
// Main function
    int main() {
    int ch;
    while (1) { // Infinite loop
        printf("\n*MENU*");
        printf("\n1. CREATE NODE\n2. DISPLAY\n3. REVERSE ORDER\n11. EXIT");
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
            case 11:
                exit(0);
            default:
                printf("\nINVALID CHOICE\n");
        } // End of switch
    } // End of while
    return 0;
} // End of main function
