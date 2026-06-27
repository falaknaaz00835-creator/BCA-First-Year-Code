#include<stdio.h>
#include<stdlib.h>

//structure of node
struct node{
    int data;
    struct node *next;
};

struct node *front=NULL;

//insert in descending order
void enqueue(int value){

    struct node *newnode,*temp;
    newnode=(struct node*)malloc(sizeof(struct node));

    if(front==NULL){
        front=newnode;
        printf("element inserted\n");
        return;
    }
    if(value>front->data){
        newnode->next=front;
        front=newnode;
        printf("element inserted at beginning\n");
        return;
    }
    temp=front;
    while(temp->next!=NULL && temp->next->data>value){
        newnode->next=temp->next;
    }
    temp->next=newnode;
    printf("element inserted in descending order");
}

//function for dequque or delete
int dequeue(){
    struct node *temp;
    int value;
    if(front==NULL){
        printf("queue underflow\n");
        return;
    }
    temp=front;
    value=front->data;
    front=front->next;
    free(temp);
    return value;
}

//function to display elements
void display(){
    struct node *temp;
    if(front==NULL){
        printf("queue underflow\n");
        return;
    }
    temp=front;
    printf("queue elements\n");
    while(temp!=NULL){
        printf("%d->",temp->data);
        temp=temp->next;
        
    }
    printf("NULL");
}

//main function
void main(){
    int value,ch;
    

    while(1){
        printf("\n1.enqueue\n2.dequeue\n3.display\n4.exit\n");
        printf("enter your choice"); 
       scanf("%d",&ch);

       switch(ch){
        case 1:
        printf("enter any value\n");
        scanf("%d",&value);
        enqueue(value);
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
