#include<stdio.h>
#include<stdlib.h>
void insertatpos();
struct node
{
int data;
struct node *next;
};
int count=0;
struct node *header,*newnode,*temp;
void main()
{ 
int choice;
header=NULL;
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
printf("created nodes are:\n");
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
count++;
}
printf("total no of nodes are:%d\n",count);
insertatpos();
}
void insertatpos()
{
int pos,i;
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the position\n");
scanf("%d",&pos);
temp=header;
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
printf("enter the data\n");
scanf("%d",&newnode->data);
newnode->next=temp->next;
temp->next=newnode;
temp=header;
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
}
}

