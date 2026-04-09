#include<stdio.h>
#include<stdlib.h>
void insertatend();
struct node
{
int data;
struct node *next;
struct node *prev;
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
printf("creataed nodes are:\n");
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
count++;
}
printf("total number of nodes are:%d",count);
insertatend();
}
void insertatend()
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("\nenter the data to insert:");
scanf("%d",&newnode->data);
temp=header;
while(temp->next!=NULL)
{
temp=temp->next;
}
newnode->next=NULL;
newnode->prev=temp;
temp->next=newnode;
temp=header;
printf("after insertion of a node at end:\n");
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
}
}
















