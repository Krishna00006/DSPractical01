#include<stdio.h>
int main() {
int n;
int x,i,count=0,position=0;
printf("Enter the number of elements in array :");
scanf("%d",&n);
int arr[n];
printf("Enter the element at position : ",i);
for(i=0; i<n;i++){
    scanf("%d",&arr[i]);
}
printf("Enter the array element to be searched : ");
scanf("%d",&x);
for(i=0;i<n;i++){
	if(arr[i]==x){
		count++;
		if(count==1){
			position=i;
		}
	}
	}
	printf("\n%d appears %d times",x,count);
	printf("\nIt first appeared at %d index",position);
	}

