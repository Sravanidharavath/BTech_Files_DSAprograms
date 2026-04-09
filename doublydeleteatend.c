//deletion of a node in a doubly linked list at end
#include<stdio.h>
#include<stdlib.h>
void deleteatend();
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
printf("creataed nodes are:\n");
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
count++;
}
printf("total number of nodes are:%d",count);
deleteatend();
}
void deleteatend()
{
temp=header;
while(temp->next!=NULL)
{
temp=temp->next;
}
ptr=temp->prev;
ptr->next=NULL;
free(temp);
printf("\nafter deleting a node from end:\n");
temp=header;
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
}
}
















