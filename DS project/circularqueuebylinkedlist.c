#include<stdio.h>
#include<stdlib.h>

//structure of a node
struct node{
    int data;
    struct node * next;
};

struct node * front=NULL;
struct node * rear=NULL;

//function to insert an element
void enqueue(int value){
    struct node * ptr=(struct node*)malloc(sizeof(struct node));
    ptr->data=value;

    if(front==NULL){
        front = rear = ptr;

    }
    else{
        rear->next=ptr;
        rear=ptr;
        rear->next=front;
    }
    printf("element inserted");
}


//function to delete the element
void dequeue()