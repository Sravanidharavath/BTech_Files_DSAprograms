//reversing the node in a singly linked list
#include<stdio.h>
#include<stdlib.h>
void reverse();
struct node
{
int data;
struct node *next;
};
struct node *header,*newnode,*temp,*nextnode,*prevnode;
void main()
{
header=NULL;
int choice;
while(choice)
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data\n");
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
printf("created nodes are:");
while(temp!=NULL)
{
printf("%d",temp->data);
temp=temp->next;
}
reverse();
}
void reverse()
{
prevnode=NULL;
temp=nextnode=header;
while(nextnode!=NULL)
{
nextnode=nextnode->next;
temp->next=prevnode;
prevnode=temp;
temp=nextnode;
}
header=prevnode;
temp=header;
printf("\nafter reversing the list is:");
while(temp!=NULL)
{
printf("%d",temp->data);
temp=temp->next;
}
}
