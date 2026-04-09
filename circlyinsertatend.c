//creation of a node in a circuler link list at end
#include<stdio.h>
#include<stdlib.h>
void insertatend();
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
printf("created nodes are:\n");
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
insertatend();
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













