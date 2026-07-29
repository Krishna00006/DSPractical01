#include <stdio.h>

int maxsize = 8;
int front = -1, rear = -1;
int queue[8];

void insert(int item) {
    if ((rear + 1) % maxsize == front) {
        printf("Queue Overflow\n\n");
        return;
    } else if (front == -1 && rear == -1) {
        front = 0;
        rear = 0;
    } else {
        rear = (rear + 1) % maxsize;
    }
    queue[rear] = item;
    printf("%d inserted successfully.\n\n", item);
}

void delette() {
    if (front == -1 && rear == -1) {
        printf("Queue Underflow\n\n");
        return;
    } 
    
    printf("Deleted element: %d\n\n", queue[front]);
    
    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        front = (front + 1) % maxsize;
    }
}

void display(){
	if (front == -1 && rear == -1) {
    printf("Queue Underflow\n\n");
    return;
    } 
    else if(front<=rear){
	    for(int i=front;i<=rear;i++){
		printf("%d \n",queue[i]);
	}
    }
	else{
		for(int i=front;i<=maxsize;i++){
			printf("%d \n",queue[i]);
		}
		for(int i=0;i<=rear;i++){
			printf("%d \n",queue[i]);
		}
	}
}

int main() {
    int x;
    int choice;
    
    while (1) {
        printf("***QUEUE OPERATIONS*** \n");
        printf("1. Insert \n");
        printf("2. Delete \n");
        printf("3. Display \n");
        printf("4. Exit \n");
        printf("Enter your choice : ");
        scanf("%d", &choice);
        
        switch (choice) {
            case 1:
                printf("Enter the element to be inserted : ");
                scanf("%d", &x);
                insert(x);
                break;
            case 2:
                delette();
                break;
            case 3:
			    display();
				break;    
            default:
                break;
        }
    }
    return 0;
}

