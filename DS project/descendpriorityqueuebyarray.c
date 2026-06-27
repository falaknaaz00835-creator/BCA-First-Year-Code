#include<stdio.h>
#include<stdlib.h>
# define MAX 100

int queue[MAX];
int front =-1, rear = -1;

//function to insert an element
void enqueue(int value)
{
    if(rear==MAX-1) {
        printf("queue is full");
        return;
    }

  
    
    if(front==-1){
        front=rear=0;
        queue[rear]=value;
        
    }
    else{
        int i;
        for (i=rear ; i>=front && value>queue[i];i--){
          queue[i+1]=queue[i];  
        }
        queue[i+1]=value;
            rear++;

    }
    printf("value inserted :%d",value);

}

//function to delete item
int dequeue(){
    int value;
    value=queue[front];
    if(front==-1){
        printf("queue is empty\n");
        return ;
    }
    if(front==rear){
        front=rear=-1;

    }
    else{
        front++;
    }
    return value;

    }

    //function to display
    void display(){
        if(front==-1){
        printf("queue is empty\n");
        return -1;
    }
    for(int i=front;i<=rear;i++){
        printf("%d->",queue[i]);
    }
    printf("\n");

    }

    //main functiion
    int main(){
        int ch, value;
        
        while(1){
            printf("\n1.enqueue\n2.dequeue\n3display\n4.exit\n");
            printf("enter you choice\n");
            scanf("%d",&ch);
            switch(ch){
                case 1:
                 printf("enter value\n");
                 scanf("%d",&value);
                 enqueue(value);
                 break;

                 case 2:
                 value=dequeue();
                 if(value!=-1){
                    printf("element deleted :%d",value);
                 }
                 break;

                 case 3:
                 display();
                 break;

                 case 4:
                 exit(0);
                 
                 default:
                 printf("invalid choice");


            }
        }
    }