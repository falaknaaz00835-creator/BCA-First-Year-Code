#include<stdio.h>
#include<stdlib.h>

#define MAX 100

int queue[MAX];
int front = -1;
int rear = -1;

// Insert in ascending order
void enqueue(int value){
    
    if (rear == MAX - 1){
        printf("Queue is full\n");
        return;
    }

    if(front == -1){
        front = rear = 0;
        queue[rear] = value;
    }
    else{
        int i;
        for (i = rear; i >= front && queue[i] > value; i--){
            queue[i + 1] = queue[i];
        }
        queue[i + 1] = value;
        rear++;
    }

    printf("Element inserted: %d\n", value);
}

// Delete from front
int dequeue(){
    int value;

    if(front == -1){
        printf("Queue is empty!!!\n");
        return -1;
    }

    value = queue[front];

    if(front == rear){
        front = rear = -1;
    }
    else{
        front++;
    }

    return value;
}

// Display queue
void display(){
    if(front == -1){
        printf("Queue is empty!!!\n");
        return;
    }

    printf("\nQUEUE:\n");
    for(int i = front; i <= rear; i++){
        printf("%d -> ", queue[i]);
    }
    printf("\n");
}

// Main function
int main(){
    int value, ch;

    while(1){
        printf("\n1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch(ch){
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                enqueue(value);
                break;

            case 2:
                value = dequeue();
                if(value != -1){
                    printf("Deleted element: %d\n", value);
                }
                break;

            case 3:
                display();
                break;

            case 4:
                exit(0);

            default:
                printf("Wrong choice!\n");
        }
    }
}