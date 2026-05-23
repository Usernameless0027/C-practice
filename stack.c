#include<stdio.h>

#define n 10
int stack[n];
int top = -1;

void push(int x){
    if(top==n-1){
        printf("stack overflow\n");
    }
    else{
        top++;
        stack[top]= x;
    }
}
void pop(){
    if(top<0){
        printf("stack underflow\n");

    }
    else{
        int popped = stack[top];
        top--;
    }
}   
void peek(){
    printf("%d",stack[top]);
}

void display(){
    for(int i=top;i>=0;i--){
        printf("%d ",stack[i]);
    }
}

int main(){
int choice=0;

while(choice!=5){
    printf("\nEnter a choice:\n (1)push\n (2)pop\n (3)peek\n (4)display\n (5)exit\n");
    scanf("%d",&choice);

    switch(choice) {

        case 1 :
        printf("enter the value to push: \n");
        int x;
        scanf("%d",&x);

        push(x);
        break;

        case 2 :
        pop();
        break;

        case 3 :
        peek();
        break;

        case 4 :
        display();
        break;

        case 5 :
        printf("exiting program :\n");
        break;

        default :
        printf("invalid choice\n");
        break;
    }
    
}

 
    
    return 0;
}
