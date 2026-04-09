#include<stdio.h>
#include<stdlib.h>
void deleteatpos();
struct node
{
int data;
struct node *next;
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
printf("do you want to continue(0,1)?");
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
printf("total number of nodes are:%d",count);
deleteatpos();
}
void deleteatpos()
{
int i,pos;
//newnode=(struct node*)malloc(sizeof(struct node));
printf("\nenter the position\n");
scanf("%d",&pos);
temp=header;
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
if(pos==1)
{
deleteatbeg();
}
ptr=temp->next;
temp->next=ptr->next;
free(ptr);
temp=header;
printf("after deletion of a node at given position:\n");
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
}
}








