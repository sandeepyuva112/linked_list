#include<stdio.h>
#include<stdlib.h>
struct node *get_node();//Forward decleration
struct node *create_linked_list(struct node *head);//Forward decleration
void printing_linked_list(struct node *head);//Forward decleration
struct node *inserction_head(struct node *head);// Forward declaration
struct node *inserction_tail(struct node *head);// Forward declaration
struct node *inserction_any(struct node *head);// Forward declaration
struct node *delete_head(struct node *head);// Forward declaration
struct node *delete_tail(struct node *head);// Forward declaration
struct node *delete_any(struct node *head);// Forward declaration
int dummy();//Forward decleration

//node
struct node{
  int data;
  struct node *nexe;
};
//this creates node
struct node *get_node(){
    struct node *temp;
    temp=malloc(sizeof(struct node));
    temp->data=0;
    temp->next=NULL;
    temp->prev=NULL;
    return temp;
}
//operation in linked list
int dummy(){
    int option;
    printf("[1] Create linked list\n");
    printf("[2] Print linked list\n");
    printf("[3] Inserction at head\n");
    printf("[4] Inserction at tail\n");
    printf("[5] Inserction at any positio\n");
    printf("[6] Delet the head\n");
    printf("[7] Delet the tail\n");
    printf("[8] Delet at any position\n");
    printf("[9] Exit\n");
    printf("\nEnter option: ");
    scanf("%d",&option);
    return option;
}
//creation of linked list
struct node *create_linked_list(struct node *head){
    struct node *temp=head;
    int n;
    printf("Enter the number of nodes: ");
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        struct node *newnode=get_node();
        printf("Enter data for node %d: ",i+1);
        scanf("%d",&newnode->data);
        if(head==NULL){  //indicate the empty list
            head=newnode;
            temp=head;
        }
        else{  //adds more node in existing
            temp->next=newnode;
            temp=newnode;
        }
    }
    return head;
}
//display the current linked list
void printing_linked_list(struct node *head){
    struct node *temp=head;
    while(temp!=NULL){
        printf("%d\t",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
//inserction at any position
struct node *inserction_any(struct node *head){
    struct node *temp=head;
    struct node *newnode=get_node();
    printf("Enter the position at which you want to insert a new node\n");
    int position;
    scanf("%d",&position);
    for(int i=1;i<position-1;i++){
        temp=temp->next;
    }
    printf("Enter data for node : ");
    scanf("%d",&newnode->data);
    temp->next=newnode;
    newnode->next=temp->next->next;
    head=newnode;
    return head;
}
// inserction at head
struct node *inserction_head(struct node *head){
    struct node *temp=head;
    struct node *newnode=get_node();
    printf("Enter data for node : ");
    scanf("%d",&newnode->data);
    newnode->next=temp;
    head=newnode;
    return head;
}
//inserction at tail
struct node *inserction_tail(struct node *head){
    struct node *temp=head;
    struct node *newnode=get_node();
    printf("Enter data for node : ");
    scanf("%d",&newnode->data);
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newnode;
    return head;
}
int main{
    struct node *head=NULL,*temp=NULL,*newnode;
    int option;
    while((option = dummy())!=9){
        if(option==1){
            head=create_linked_list(head);
        }
        else if(option==2){
            printing_linked_list(head);
        }
        else if(option==3){
            head=inserction_head(head);
        }
        else if(option==4){
            head=inserction_tail(head);
        }
        else if(option==5){
            head=inserction_any(head);
        }
        else if(option==6){
            head=delete_head(head);
        }
        else if(option==7){
            head=delete_tail(head);
        }
        else if(option==8){
            head=delete_any(head);
        }
        

    }
}
