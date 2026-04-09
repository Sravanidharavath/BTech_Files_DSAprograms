//deletion of a node at end in a circlular linked list
#include<stdio.h>
#include<stdlib.h>
void deleteatend();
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
deleteatend();
}
void deleteatend()
{
temp=tail->next;
if(tail==NULL)
{
printf("empty");
}
else if(temp->next==temp)
{
tail=NULL;
free(temp);
}
else
{
while(temp->next!=tail->next)
{
ptr=temp;
temp=temp->next;
}
ptr->next=tail->next;
tail=ptr;
free(temp);
}
printf("\nafter deleting a node at end:\n");
temp=tail->next;
while(temp->next!=tail->next)
{
printf("%d\n",temp->data);
temp=temp->next;
}
printf("%d",temp->data);
}

