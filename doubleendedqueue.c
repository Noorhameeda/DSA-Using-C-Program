 //double ended queue               
 #include <stdio.h>
 #include <stdlib.h>
 #define SIZE 3
 // Function Prototypes
 void enqFront(int);
 void enqRear(int);
 int deqFront();
 int deqRear();
 void display();
 // Global Variables
 int queue[SIZE];
 int front = -1, rear = -1;
 int main() {
    int ch, x;
    while (1) {
        printf("\nDouble-Ended Queue Operations\n");
        printf("1. Enqueue Front\n2. Enqueue Rear\n3. Dequeue Front");
		printf("\n4. Dequeue Rear\n5. Display\n6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter element to insert at front: ");
                scanf("%d", &x);
                enqFront(x);
                break;
            case 2:
                printf("Enter element to insert at rear: ");
                scanf("%d", &x);
                enqRear(x);
                break;
            case 3:
                x = deqFront();
                if (x != -1)
                    printf("%d removed from front\n", x);
                break;
            case 4:
                x = deqRear();
                if (x != -1)
                    printf("%d removed from rear\n", x);
                break;
            case 5:
                display();
                break;
            case 6:
                printf("BYE!!\n");
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
 }
 int isFull() {
    return ((front == 0 && rear == SIZE - 1) || (front == rear + 1));
 }
 int isEmpty() {
    return (front == -1);
 }
 void enqFront(int ele) {
    if (isFull()) {
        printf("Queue is full\n");
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else if (front == 0) {
        front = SIZE - 1;
    } else {
        front--;
    }
    queue[front] = ele;
    printf("%d inserted at front\n", ele);
 }
 void enqRear(int ele) {
    if (isFull()) {
        printf("Queue is full\n");
        return;
    }
    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % SIZE;
    }
    queue[rear] = ele;
    printf("%d inserted at rear\n", ele);
 }
 int deqFront() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return -1;
    }
    int ele = queue[front];
    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
    return ele;
 }
 int deqRear() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return -1;
    }
    int ele = queue[rear];
    if (front == rear) {
        front = rear = -1;
    } else if (rear == 0) {
        rear = SIZE - 1;
    } else {
        rear--;
    }
    return ele;
 }
 void display() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
 }
