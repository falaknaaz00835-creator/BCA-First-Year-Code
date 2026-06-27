#include<stdio.h>
#include<stdlib.h>

// implementation of linked list
struct node{
    int data;
    struct node* next;
};

//insert at beginning
struct node* insertatbeg(struct node *head,int data){
    struct node* beg= (struct node*)malloc(sizeof(struct node));
    if(beg==NULL){
        printf("Memory allocation failed\n");
        return head;
    }
    beg->data=data;
    beg->next=head;
    return beg;
}

//insert at index
struct node* insertatindex(struct node *head,int data,int index){
    if(index==0){
        return insertatbeg(head,data);
    }

    struct node* ind=(struct node*)malloc(sizeof(struct node));
    if(ind==NULL){
        printf("Memory allocation failed\n");
        return head;
    }

    struct node* temp=head;
    int i=0;

    while(i!=index-1 && temp!=NULL){
        temp=temp->next;
        i++;
    }

    if(temp==NULL){
        printf("Invalid index\n");
        free(ind);
        return head;
    }

    ind->data=data;
    ind->next=temp->next;
    temp->next=ind;
    return head;
}

//insert after a node
struct node* insertafternode(struct node* head,struct node* prevnode ,int data){
    if(prevnode==NULL){
        printf("Previous node cannot be NULL\n");
        return head;
    }

    struct node* after=(struct node*)malloc(sizeof(struct node));
    if(after==NULL){
        printf("Memory allocation failed\n");
        return head;
    }

    after->data=data;
    after->next=prevnode->next;
    prevnode->next=after;
    return head;
}

//insert at the end
struct node* insertatend(struct node *head,int data){
    struct node* end=(struct node*)malloc(sizeof(struct node));
    if(end==NULL){
        printf("Memory allocation failed\n");
        return head;
    }

    end->data=data;
    end->next=NULL;

    // if list is empty
    if(head==NULL){
        return end;
    }

    struct node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=end;
    return head;
}

//delete first element
struct node* deletefirst(struct node *head){
    if(head==NULL){
        printf("List is empty\n");
        return head;
    }

    struct node* temp=head;
    head=head->next;
    free(temp);
    return head;
}

//delete at given index element
struct node* deleteatindex(struct node *head,int index){
    if(head==NULL){
        printf("List is empty\n");
        return head;
    }

    if(index==0){
        return deletefirst(head);
    }

    struct node* prev=head;
    struct node* after=head->next;

    for(int i=0;i<index-1 && after!=NULL;i++){
        prev=prev->next;
        after=after->next;
    }

    if(after==NULL){
        printf("Invalid index\n");
        return head;
    }

    prev->next=after->next;
    free(after);
    return head;
}

//delete last element
struct node* deleteend(struct node *head){
    if(head==NULL){
        printf("List is empty\n");
        return head;
    }

    if(head->next==NULL){
        free(head);
        return NULL;
    }

    struct node* prev=head;
    struct node* after=head->next;

    while(after->next!=NULL){
        prev=prev->next;
        after=after->next;
    }

    prev->next=NULL;
    free(after);
    return head;
}

//delete with given element
struct node* deletebyvalue(struct node *head,int value){
    if(head==NULL){
        printf("List is empty\n");
        return head;
    }

    // if value is at head
    if(head->data==value){
        struct node* temp=head;
        head=head->next;
        free(temp);
        return head;
    }

    struct node* prev=head;
    struct node* after=head->next;

    while(after!=NULL && after->data!=value){
        prev=prev->next;
        after=after->next;
    }

    if(after==NULL){
        printf("Value not found in list\n");
        return head;
    }

    prev->next=after->next;
    free(after);
    return head;
}

// display
void display(struct node *temp){
    if(temp==NULL){
        printf("List is empty\n");
        return;
    }

    while(temp!=NULL){
        printf("Element: %d\n",temp->data);
        temp=temp->next;
    }
}

//search element in linked list
int search(struct node *head,int key){
    int position=0;

    if(head==NULL){
        printf("List is empty\n");
        return -1;
    }

    struct node *temp=head;

    while(temp!=NULL){
        if(temp->data==key){
            return position;  // element found
        }
        temp=temp->next;
        position++;
    }

    return -1;  // element not found
}

//main function
int main(){
    struct node* head=NULL;
    int choice,data,index,value;

    while(1){
        printf("\n===== LINKED LIST MENU =====\n");
        printf("1. Insert at Beginning\n");
        printf("2. Insert at Index\n");
        printf("3. Insert at End\n");
        printf("4. Insert after this element\n");
        printf("5. Delete First\n");
        printf("6. Delete at Index\n");
        printf("7. Delete Last\n");
        printf("8. Delete by Value\n");
        printf("9. Display List\n");
        printf("10. search element\n");
        printf("11. Exit\n");
        printf("Enter your choice: ");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                printf("Enter data: ");
                scanf("%d",&data);
                head=insertatbeg(head,data);
                break;

            case 2:
                printf("Enter data: ");
                scanf("%d",&data);
                printf("Enter index: ");
                scanf("%d",&index);
                head=insertatindex(head,data,index);
                break;

            case 3:
                printf("Enter data: ");
                scanf("%d",&data);
                head=insertatend(head,data);
                break;

            case 4:
                printf("Enter value after which to insert: ");
                scanf("%d",&value);
                printf("Enter data: ");
                scanf("%d",&data);
                head=insertafternode(head,value,data);
                break;


            case 5:
                head=deletefirst(head);
                break;

            case 6:
                printf("Enter index: ");
                scanf("%d",&index);
                head=deleteatindex(head,index);
                break;

            case 7:
                head=deleteend(head);
                break;

            case 8:
                printf("Enter value to delete: ");
                scanf("%d",&value);
                head=deletebyvalue(head,value);
                break;

            case 9:
                display(head);
                break;
            case 10:
                printf("Enter value to search: ");
                scanf("%d",&value);
                int pos = search(head,value);
                if(pos==-1){
                printf("Element not found in the list\n");
                }else{
                printf("Element found at index: %d\n",pos);
                }
                 break;
            case 11:
                printf("Exiting Program...\n");
                exit(0);

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
    return 0;
}