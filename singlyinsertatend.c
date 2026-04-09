#include<stdio.h>
#include<stdlib.h>
void insertatend();
struct node
{
int data;
struct node *next;
};
struct node *header,*newnode,*temp;
int main()
{
int choice,count=0;
header=NULL;
while(choice)
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data:\n");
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
printf("total nodes are:%d\n",count);
insertatend();
}
void insertatend()
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data you want to insert:");
scanf("%d",&newnode->data);
newnode->next=NULL;
temp=header;
printf("after insertion of a node at end:\n");
while(temp->next!=NULL)
{
temp=temp->next;
}
newnode->next=NULL;
temp->next=newnode;
temp=header;
while(temp!=NULL)
{
 printf("%d\n",temp->data);
 temp=temp->next;
 }
}

