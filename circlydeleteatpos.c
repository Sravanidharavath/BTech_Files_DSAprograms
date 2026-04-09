//deletion of a node at position in a circlular linked list
#include<stdio.h>
#include<stdlib.h>
void deleteatpos();
struct node
{
int data;
struct node *next;
};
struct node *tail,*newnode,*temp,*ptr;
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
deleteatpos();
}
void deleteatpos()
{
int i,pos;
temp=tail->next;
printf("enter the position to delete:");
scanf("%d",&pos);
//l=getlength();
if(pos<1||pos>l)
{
printf("invalid position");
}
else
{
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
ptr=temp->next;
temp->next=ptr->next;
free(ptr);
}
temp=tail->next;
while(temp->next!=tail->next)
{
printf("%d\n",temp->data);
}
printf("%d",temp->data);
}








