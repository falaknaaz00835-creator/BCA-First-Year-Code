#include<stdio.h>
#include<stdlib.h>

//node structure for polynomial
struct node{
    float coeff;
    int expo;
    struct node *link;
};

//function to insert term in descending oreder
struct node *insert(struct node* head,float coeff,int expo){
    struct node *temp;
    struct node * newp=(struct node*)malloc(sizeof(struct node));
    newp->coeff=coeff;
    newp->expo=expo;
    newp->link=NULL;
    if(head==NULL||expo>head->expo){
        newp->link=head;
        head=newp;
    }
    else{
        temp=head;
        while(temp->link!=NULL&&temp->link->expo>expo){
            temp=temp->link;
        
        }
        newp->link=temp->link;
        temp->link=newp;
    }
    return head;
}

//function to create a polynomial
struct node *create(struct node* head){
    int i, n;
    float coeff;
    int expo;
    printf("enter no. of terms\n");
    scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("enter  coefficient for term\n");
        scanf("%f",&coeff);
        printf("enter exponent term\n");
        scanf("%d",&expo);
        head=insert(head,coeff,expo);

    }
    return head;}

    //function to add two poly
    void polyAdd(struct node* head1, struct node* head2) {
    struct node *ptr1 = head1;
    struct node *ptr2 = head2;
    struct node *head3 = NULL;

    while (ptr1 != NULL && ptr2 != NULL) {
        if (ptr1->expo == ptr2->expo) {
            head3 = insert(head3, ptr1->coeff + ptr2->coeff, ptr1->expo);
            ptr1 = ptr1->link;
            ptr2 = ptr2->link;
        } else if (ptr1->expo > ptr2->expo) {
            head3 = insert(head3, ptr1->coeff, ptr1->expo);
            ptr1 = ptr1->link;
        } else {
            head3 = insert(head3, ptr2->coeff, ptr2->expo);
            ptr2 = ptr2->link;
        }
    }
    while (ptr1 != NULL) {
        head3 = insert(head3, ptr1->coeff, ptr1->expo);
        ptr1 = ptr1->link;
    }
    while (ptr2 != NULL) {
        head3 = insert(head3, ptr2->coeff, ptr2->expo);
        ptr2 = ptr2->link;
    }

    printf("\nResultant Polynomial: ");
    print(head3);
}


    //display or print function
    void print(struct node *head){
        if(head==NULL){
            printf("no polynomial");
            return;

        }
        else{
            struct node *temp=head;
            while (temp!=NULL){
                printf("(%lfx^%d)",temp->coeff,temp->expo);
                temp=temp->link;
                if (temp!=NULL){
                    printf("+");
                }
                else{
                    printf("\n");
                }
            }
        }
    }


    //main function
void main(){
struct node *head1=NULL,*head2=NULL;
    printf("enter first polynomial\n");
    head1=create(head1);
    printf("enter second polynomial\n");
    head1=create(head2);
    printf("polynomial first\n");
    print(head1);
    printf("polynomial second\n");
    print(head2);
    polyAdd(head1,head2);
    }
    


    