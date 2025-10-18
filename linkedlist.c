#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
struct node* head=NULL;

struct node* CreateNode(){
    struct node* temp;
    temp=(struct node*)malloc(sizeof(struct node));
    if(temp==NULL){
        printf("Memory allocation failed!\n");
        exit(1);
    }
    printf("Enter data for new node: ");
    scanf("%d",&temp->data);
    temp->next=NULL;
    return temp;
}

void InsertAtFirst()
{
    struct node* temp;
    temp=CreateNode();
    if(head==NULL)
    {
        head=temp;
    }
    else{
        temp->next=head;
        head = temp;
    }
    printf("Inserted %d at first. Current head data: %d\n", temp->data, head->data);
}
void InsertAtLast()
{
   struct node*temp,*p;
   temp=CreateNode();
   if(head==NULL)
   {
       head=temp;
   }
   else{
       p=head;
       while(p->next!=NULL)
       {
           p=p->next;
       }
       p->next=temp;
       temp->next=NULL;
   }
}
void DeleteFirst()
{
    struct node*p;
    if(head==NULL)
    {
        printf("list khali hai\n");
    }
    if(head->next=NULL)
    {
        printf("deleted element %d\n",head->data);
        free(head);
        head=NULL;
    }    
    else{
        p=head;
        printf("deleted element is %d\n",p->data);
        head=head->next;
        free(p);
    }
}

void DeleteLast(){
    struct node*temp,*p;
    temp = CreateNode();
    if(head==NULL)
    {
        printf("list khali hai\n");
    }
    if(head->next=NULL)
    {
        printf("%d is deleted\n",head->data);
        free(head);
        head=NULL;
    }
    else{
        p=head;
        while(p->next->next!=NULL)
        {
            p=p->next;
        }
        printf("deleted element is %d\n",p->next->data);
        p->next=NULL;
        free(temp);
    }
}
void display(){
    if(head==NULL)
        printf("Linked list is empty\n");
    else{
        struct node* temp;
        temp=head;
        printf("Linked list: ");
        while(temp!=NULL)
        {
            printf("%d ",temp->data);
            temp=temp->next;
        }
        printf("\n");
    }
}

int main()
{
    int n;
    while(1){
        printf("\nEnter your choice:\n");
        printf("1 Insert at first\n");
        printf("2 Display\n");
        printf("3 to insert at last\n");
        printf("4 to delete at first\n");
        printf("5 to delete at last\n");
        scanf("%d",&n);
        switch(n)
        {
            case 1:
                InsertAtFirst();
                break;
            case 2:
                display();
                break;
            case 3:
                InsertAtLast();
                break;
            case 4:
                DeleteFirst();
                break; 
            case 5:
                DeleteLast();
                break;   
            default:
                printf("Invalid choice!\n");
                exit(1);
        }
    }
    return 0;
} 