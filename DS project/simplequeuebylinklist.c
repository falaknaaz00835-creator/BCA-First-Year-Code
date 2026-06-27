#include<stdio.h>
#include<stdlib.h>

// defining ore creating a node
struct node{
    int data;
    struct node *next;
};

struct node *front=NULL;
struct node *rear=NULL;

// function to add element
void enqueue(int value){
struct node *newnode;
newnode=(struct node*)malloc(sizeof(struct node));
if(newnode!=NULL){

   newnode->data=value;
   newnode->next=NULL;

   if((front==NULL)&&(rear==NULL)){
    rear=front=newnode;
   }

   else{
    rear->next=newnode;
    rear=newnode;
   }
}
else{
    printf("queue overflowwwwwwwwwww><");
}
}


//function to delete element
int dequeue(){


    if ((front==NULL)&&(rear==NULL)){
        printf("queue is emptyyyyy its underflowwwww!!!!");
        return;
    }
    struct node*temp = front;
    printf("dequeue element:%d\n",front->data);
    front=front->next;

    


    if(front==rear){
        front=rear=NULL;    

    }
        free(temp);
    


    }

    
//to display queue
void display(){
struct node *temp;
    if (front==NULL&&rear==NULL){
        printf("queue underflow/n");
    }
    else{
        printf("\nthe queue is \n");
        temp=front;
        while(temp!=NULL){
            printf("%d->",temp->data);
            temp=temp->next;
        }
    printf("NULL");
    }
}



//main function
void main(){
    int value,ch;
    

    while(ch!=4){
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
