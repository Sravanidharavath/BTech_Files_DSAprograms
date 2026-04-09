#include<stdio.h>
#include<stdlib.h>
void insertatbeg();
void insertatend();
void insertatpos();
struct node
{
int data;
struct node *next;
};
struct node *temp,*newnode,*tail;
void main()
{
int choice,count=1,ch;
tail=NULL;
while(choice)
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data");
scanf("%d",&newnode->data);
newnode->next=NULL;
if(tail==NULL)
{
tail=newnode;
tail->next=newnode;
}
else
{
newnode->next=tail->next;
tail->next=newnode;
tail=newnode;
}
printf("do you want to continue(0,1)?:");
scanf("%d",&choice);
}
printf("creataed nodes are:\n");
if(tail==NULL)
{
printf("list is empty");
}
else
{
temp=tail->next;
while(temp->next!=tail->next)
{
printf("%d\n",temp->data);
temp=temp->next;
count++;
}
printf("%d",temp->data);
printf("\ntotal no. of nodes are:%d",count);
}
printf("\n1.insertatbeg\n2.insertatend\n3.insertatpos\n");
while(ch!=4)
{
printf("enter your choice");
scanf("%d",&ch);
switch(ch)
{
case 1:insertatbeg();
break;
case 2:insertatend();
break;
case 3:insertatpos();
break;
default:printf("invalid choice");
}
}
}
void insertatbeg()
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("\nenter the data to insert:");
scanf("%d",&newnode->data);
newnode->next=NULL;
if(tail==NULL)
{
tail=newnode;
tail->next=newnode;
}
else
{
newnode->next=tail->next;
tail->next=newnode;
}
temp=tail->next;
printf("after inserting a node at beginning:\n");
while(temp->next!=tail->next)
{
printf("%d\n",temp->data);
temp=temp->next;
}
printf("%d\n",temp->data);
}
void insertatend()
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("\nenter the data to insert:");
scanf("%d",&newnode->data);
newnode->next=NULL;
if(tail==NULL)
{
tail=newnode;
tail->next=newnode;
}
else
{
newnode->next=tail->next;
tail->next=newnode;
tail=newnode;
}
printf("after inserting a node at end:\n");
temp=tail->next;
while(temp->next!=tail->next)
{
printf("%d\n",temp->data);
temp=temp->next;
}
printf("%d\n",temp->data);
}
void insertatpos()
{
int i,pos;
newnode=(struct node*)malloc(sizeof(struct node));
printf("\nenter the position to insert:");
scanf("%d",&pos);
newnode->next=NULL;
printf("enter the data:");
scanf("%d",&newnode->data);
newnode->next=NULL;
temp=tail->next;
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
newnode->next=temp->next;
temp->next=newnode;
temp=tail->next;
while(temp->next!=tail->next)
{
printf("%d\n",temp->data);
temp=temp->next;
}
printf("%d",temp->data);
}

