#include<stdio.h>
int top=-1;
int maxsize = 5;
int stack[5];

int push(int x){
	if(top==maxsize-1){
		printf("Stack Overflow");
	}else{
		top++;
		stack[top]=x;
	}
}

int pop(int x){
	if (top==-1){
		printf("Stack underflow");
	}else{
		int data=stack[top];
		top=top-1;
		return data;
	}
}

int peek(){
	if(top==-1){
		printf("Stack underflow");
	}else{
		return stack[top];
	}
}

int display(){
	if(top==-1){
		printf("Stack underflow");
	}
	else{
		for(int i=top;i>=0;i--){
			printf("%d \n",stack[i]);
		}
	}
}
int main(){
	int x;
	int choice;
	while(1){
		printf("***STACK OPERATIONS*** \n");
		printf("1.Push \n");
		printf("2.Pop \n");
		printf("3.Peek \n");
		printf("4.Display \n");
		printf("5.Exit \n");
	printf("Enter your choice : ");
	scanf("%d",&choice);
	switch(choice){
		case 1:
		    printf("Enter the element to be pushed : ");
			scanf("%d",&x);                    
			push(x);
			break;
		case 2:
		    pop(x);
			break;
		case 3:
		    peek();
		    break;
		case 4:
		    display();
			break;
		default:
		    break;	  
		 		
	}
}
}