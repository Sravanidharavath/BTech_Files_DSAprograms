//deletion of a node in a singly linked list at beginning
#include<stdio.h>
#include<stdlib.h>
void deleteatbeg();
struct node
{
int data;
struct node *next;
};
struct node *header,*newnode,*temp;
void main()
{
int choice,count=0;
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
printf("do you want to continue(0,1)?");
scanf("%d",&choice);
}
temp=header;
printf("created nodes are\n");
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
count++;
}
printf("total number of nodes are:%d\n",count);
deleteatbeg();
}
void deleteatbeg()
{
if(header==NULL)
{
printf("empty");
}
else
{
temp=header;
header=header->next;
free(temp);
}
printf("after deletion of a node at beginning\n");
temp=header;//to insert the newly created header value into the temp
while(temp!=NULL)
{
printf("%d\n",temp->data);
temp=temp->next;
}
}







