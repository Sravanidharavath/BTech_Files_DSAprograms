//searching an element in a singly linked list
#include<stdio.h>
#include<stdlib.h>
void search();
struct node
{
int data;
struct node *next;
}*header,*newnode,*temp;
void main()
{
int choice;
header=NULL;
while(choice)
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data:");
scanf("%d",&newnode->data);
newnode->next=NULL;
if(header==NULL)
{
header=temp=newnode;
}
else
{
temp->next=newnode;
temp=newnode;
}
printf("do you want to continue(0,1)?:");
scanf("%d",&choice);
}
temp=header;
printf("created nodes are:\n");
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
}
search();
}
void search()
{
int x,pos=1;
printf("enter the searching element:");
scanf("%d",&x);
temp=header;
while(temp!=NULL)
{
if(temp->data==x)
{
printf("element %d was found at:%d",x,pos);
exit(0);
}
temp=temp->next;
pos++;
}
printf("element %d was not found",x);
}





