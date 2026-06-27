//implemetation of operation of array
#include<stdio.h>
#include<stdlib.h>

//function create or add element in array
void create(int arr[],int n){
    int i;
    for(i=0;i<n;i++){
        printf("enter array[%d]",i);
        scanf("%d",&arr[i]);
    }


}

//fuction to display and traverse
void traverse(int arr[],int n){
    int i;
    printf("your array");
    for (i=0;i<n;i++){
        
        printf(" array[%d]=%d",i,arr[i]);
    }

}

//function to delete 
void delete(int arr[],int n){
    printf("you element deleted succesfully %d",arr[n-1]);
    arr[n-1]=0;  
    n--;
}

//function to update
void update(int arr[],int n){
    int k,v;
    printf("enter an index for update");
    scanf("%d",&k);
    printf("enter a vaue for update");
    scanf("%d",&v);

    if(k>=0 && k<n){
    arr[k]=v;
    printf("value updated succesfully");
    }
    else{
        printf("invalid index\n");
    }
}

//function to search an element
void search(int arr[],int n){
    int f=0,i,b;
    printf("enter an element to search");
    scanf("%d",&b);
    for (i=0;i<n;i++){
        if(arr[i]==b){
            printf("element %d found at array[%d]",b,i);
            f=1;
            break;
        }
        if(f==0){
            printf("element not found");
        }
    }
    


}


//main function
int main(){
    int n,ch;
    printf("enter a size of array\n");
    scanf("%d",&n);
    int arr[n];
    while(1){
    printf("\nchoose from below option\n");
    printf("\n1.create\n2.delete\n3.traverse\n4.search\n5.update\n6.exit\n");
    printf("\nenter you choice\n");
    scanf("%d",&ch);
    switch(ch){
        case 1:
            create(arr,n);
            break;
        case 2:
            delete( arr, n);
            break;
        case 3:    
        traverse(arr,n);
        break;
        case 4:
        search(arr,n);
        break;
        case 5:
            update(arr,n);
            break;
        case 6:
            exit(0);
            break;
        default:
             printf("wrong choice");










    } }
    return 0;

    }


