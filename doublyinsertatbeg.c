//insertion of a node in a doubly linked list at beginning
#include<stdio.h>
#include<stdlib.h>
void insertatbeg();
struct node
{
int data;
struct node *prev;
struct node *next;
};
struct node *header,*newnode,*temp;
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
insertatbeg();
}
void insertatbeg()
{
int item;
newnode=(struct node*)malloc(sizeof(struct node));
printf("\nenter the data to insert:");
scanf("%d",&newnode->data);
//newnode->data=item;
temp=header;
if(header==NULL)
{
newnode->next=NULL;
newnode->prev=NULL;
header=newnode;
}
else
{
newnode->next=temp;
temp->prev=newnode;
newnode->prev=NULL;
header=newnode;
}
temp=header;
printf("after insertion of a node at beginning\n");
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
}
}







