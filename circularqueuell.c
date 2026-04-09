//circular queue with linked list
#include<stdio.h>
#include<stdlib.h>
void enqueue();
void dequeue();
void display();
struct node
{
int data;
struct node *next;
};
struct node *newnode,*temp;
struct node *front=NULL;
struct node *rear=NULL;
void main()
{
int choice;
printf("\n1.enqueue\n2.dequeue\n3.display\n");
while(choice!=4)
{
printf("enter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:enqueue();
break;
case 2:dequeue();
break;
case 3:display();
break;
case 4:printf("exit");
break;
default:printf("invalid choice");
}
}
}
void enqueue()
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data to insert:");
scanf("%d",&newnode->data);
newnode->next=NULL;
if(rear==NULL)
{
front=rear=newnode;
rear->next=front;
}
else
{
rear->next=newnode;
rear=newnode;
rear->next=front;
}
}
void dequeue()
{
temp=front;
if(front==NULL&&rear==NULL)
{
printf("overflow condition");
}
else if(front==rear)
{
front=rear=NULL;
free(temp);
}
else
{
front=front->next;
rear->next=front;
free(temp);
}
}
void display()
{
 temp=front;
 if(front==NULL&&rear==NULL)
 {
 printf("queue is empty");
 }
 else
 {
  while(temp->next!=front)
{
 printf("%d\n",temp->data);
 temp=temp->next;
 }
 printf("%d\n",temp->data);
 }
 }



