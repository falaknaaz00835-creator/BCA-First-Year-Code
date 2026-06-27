#include<stdio.h>
#include<stdlib.h>
# define MAX 100

int stack[MAX];
int top=-1;


//function to insert an element to stack
void push(int value){
    if(top==MAX-1){
        printf("stack overflow\n");
    }
    else{
        top++;
        stack[top]=value;
        printf("%d pushed to stack \n",value);
    }
}

//function to delete an item from stack
void pop(){
    if(top==-1){
        printf("stack underflow\n");
    }
    else{
        printf("%d popped from stack\n",stack[top]);
        top--;
    }
}

//function to check top element
void peek(){
    if (top==-1){
        printf("stack is emptyy\n");
    }
    else{
        printf("top element is %d\n",stack[top]);
    }

}

//function to display elements
void traverse(){
    if(top==-1){
        printf("stack is empty\n");
    }
    else{
        printf("stack elements\n");
        for(int i=top;i>=0;i--){
            printf("%d\n",stack[i]);
        }
    }
}

//main function
int main(){
    int ch,value;
    while(1){
        printf("\n choose any option\n1.push\n2.pop\n3.display\n4.peek\n5.exit\n");
        printf("enter your choice\n");
        scanf("%d",&ch);
        switch(ch){
            case 1:
            printf("enter value to push\n");
            scanf("%d",&value);
            push(value);
            break;
            case 2:
            pop();
            break;
            case 3:
            traverse();
            break;
            case 4:
            peek();
            break;
            case 5:
            exit(0);
            break;
            default:
            printf("invalid option");
        
        }

        
    }
    return 0;
}