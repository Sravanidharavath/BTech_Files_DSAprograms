#include<stdio.h>
#include<stdlib.h>
void insertatpos();
struct node
{
int data;
struct node *next;
};
struct node *tail,*newnode,*temp;
void main()
{
int choice,count=1;
tail=NULL;
while(choice)
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data:");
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
insertatpos();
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










