//creation of a node in a doubly linkrd list at a given position
#include<stdio.h>
#include<stdlib.h>
void insertatpos();
struct node
{
int data;
struct node *next;
struct node *prev;
};
struct node *header,*newnode,*temp,*ptr;
void main()
{
int choice,count=0;
header=NULL;
while(choice)
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data:");
scanf("%d",&newnode->data);
newnode->prev=NULL;
newnode->next=NULL;
if(header==NULL)
{
header=temp=newnode;
}
else
{
temp->next=newnode;
newnode->prev=temp;
temp=newnode;
}
printf("do you want to continue(0,1)?:");
scanf("%d",&choice);
}
temp=header;
printf("creataed nods are:\n");
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
count++;
}
printf("total number of nodes are:%d",count);
insertatpos();
}
void insertatpos()
{
int i,pos,count=0;
newnode=(struct node*)malloc(sizeof(struct node));
printf("\nenter the position to insert:");
scanf("%d",&pos);
temp=header;
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
printf("enter the data to insert:");
scanf("%d",&newnode->data);
ptr=temp->next;
newnode->next=ptr;
ptr->prev=newnode;
newnode->prev=temp;
temp->next=newnode;
temp=header;
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
}
}


















