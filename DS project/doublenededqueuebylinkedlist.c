#include<stdio.h>
#include<stdlib.h>

//deque node list node
struct node{
    int data;
    struct node *prev;
    struct node *next;
};

//deque strucuture
struct deque{
    struct node *front, *rear;
    int size;

};

//CREATING deque TO ALLOCATE MEMORY
struct deque *createdeque(){
    struct deque *dq;
    dq =(struct deque*)malloc(sizeof(struct deque));
    dq->front=dq->rear=NULL;
    dq-> size=0;
    return dq;

}

//to check whether the queue is empty or not
int isempty(struct deque *dq){
    return dq->front==NULL;
}

//to get the size of queue
int getsize(struct deque *dq){
    return dq->size;
} 

//to insert at front(beginning)
void insertfront(struct deque *dq,int data){

    struct node *newnode=(struct node*)malloc(sizeof(struct node));

    newnode->data=data;
    newnode->prev=NULL;
    newnode->next=dq->front;

    if(isempty(dq)){
        dq->front=dq->rear=newnode;
    }
    else{
        dq->front->prev=newnode;
        dq->front=newnode;

    }
    dq->size++;
    
}

//to insert at rear(end)
void insertrear(struct deque *dq,int data){

    struct node *newnode=(struct node*)malloc(sizeof(struct node));

    newnode->data=data;
    newnode->next=NULL;
    if(isempty(dq))
    {
        dq->front = dq->rear=newnode;
    }
    else{{
        newnode->prev=dq->rear;
        dq->rear->next=newnode;
        dq->rear=newnode;
    }
    dq->size++;

}
}


//function to delete from front
void deletefront(struct deque *dq){
    if(isempty(dq)){
        printf("underflow");
    }
    else{
        struct node *temp=dq->front;
        dq->front=dq->front->next;
        if (dq->front)
        {
            dq->front->prev=NULL;
        }
        else
        {
            dq->rear=NULL;
        }
        free(temp);
        dq->size--;
        
    }

}

//function to delete fron rear(end)
void deleterear(struct deque *dq){
    if(isempty(dq)){
        printf("underflow");
    }
    else{
        struct node *temp=dq->rear;
        dq->rear=dq->rear->prev;
        if (dq->rear)
        {
            dq->rear->next=NULL;
        }
        else
        {
            dq->front=NULL;
        }
        free(temp);
        dq->size--;
        
    

    }

}

//display function
void display(struct deque *dq){

    struct node *temp=dq->front;
    if(isempty(dq)){
        printf("underflow");
        return;

    }
    else{
        while(temp!=NULL){
            printf("element:%d->",temp->data);
            temp=temp->next;
        }
    }
}


//main function
void main(){
    int data,ch;
    struct deque *dq=createdeque();
    

    while(1){
        printf("\n1.insert at front\n2.insert at end\n3.delete fron beginning\n4.delete from end\n5.display\n6.exit\n");
        printf("enter your choice"); 
       scanf("%d",&ch);

       switch(ch){
        case 1:
        printf("enter any value\n");
        scanf("%d",&data);
        insertfront(dq,data);
        break;

        case 2:
        printf("enter any value\n");
        scanf("%d",&data);
        insertrear(dq,data);
        break;

        case 3:
        deletefront(dq);
        break;

        case 4:
        deleterear(dq);
        break;

        case 5:
        display(dq);
        break;

        case 6:
        exit(0);
        break;

        default:
        printf("wrong choice enter\n");
       }
        
    }


    
   
}
