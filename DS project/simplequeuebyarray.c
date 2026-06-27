#include<stdio.h>
#include<stdlib.h>
#define Max 100
int queue[Max];
int front=-1,rear=-1;

//function to add an element
void enqueue(){
    int item;
    if ((rear+1)>=Max){
        printf("queue overflow\n");
    }
    else{
        printf("enter a value\n");
        scanf("%d",&item);
        if(front==-1  && rear==-1){
            front++;
        }
        rear++;

        queue[rear]=item;
        printf("inserted %d\n",item);
    }
}


// function to delete an element
void dequeue(){
    if(front==-1||front>rear){
        printf("queue underflow");
    }
    else{
        
        printf("deleted item:%d\n",queue[front]);
        front++;
        
    }

}

//function to display
void display(){
    if(front==-1){
        printf("queue underflow");
    }
    else{
        printf("queue element\n");
        for(int i=front;i<=rear;i++){
            printf("%d->",queue[i]);
            
        }
        printf("\n");
    }
}

//main function
void main(){
    int ch;
    

    while(ch!=4){
        printf("\n1.enqueue\n2.dequeue\n3.display\n4.exit\n");
        printf("enter your choice"); 
       scanf("%d",&ch);

       switch(ch){
        case 1:
        enqueue();
        break;

        case 2:
        dequeue();
        break;

        case 3:
        display();
        break;

        case 4:
        exit(0);
        break;

        default:
        printf("wrong choice enter\n");
       }
        
    }


    
   

}
