//deletion of a node in a doubly linked list at position
#include<stdio.h>
#include<stdlib.h>
void deleteatpos();
struct node
{
int data;
struct node *next;
struct node *prev;
};
struct node *header,*newnode,*temp,*ptr,*ptr1;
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
deleteatpos();
}
void deleteatpos()
{
int i,pos;
printf("enter the position:");
scanf("%d",&pos);
temp=header;
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
ptr=temp->next;
ptr1=ptr->next;
ptr1->prev=temp;
temp->next=ptr1;
//temp->prev->next=temp->next;
//temp->next->prev=temp->prev;
free(ptr);
temp=header;
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
}
}














