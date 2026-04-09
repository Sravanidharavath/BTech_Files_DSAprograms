//progam to print queue with array,(first in first out)
#include<stdio.h>
#include<stdlib.h>
void enqueue();
void dequeue();
void display();
int array[100],front=-1,rear=-1,n;
int main()
{
int choice;
printf("enter the size:");
scanf("%d",&n);
int array[n];
printf("1.enqueue\n2.dequeue\n3.display\n");
while(choice!=4)
{
printf("enter the choice\n");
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
int x;
printf("enter the data:");
scanf("%d",&x);
if(rear==n-1)
{
printf("queue is full");
}
else if(front==-1 && rear==-1)
{
front=rear=0;
array[rear]=x;
}
else
{
rear=rear+1;
array[rear]=x;
}
}
void dequeue()
{
if(front==-1 && rear==-1)
{
printf("queue is empty");
}
else if(front==rear)
{
front=rear=-1;
}
else
{
printf("deleted item is:%d\n",array[front]);
front=front+1;
}
}
void display()
{
int i;
if(front==-1 && rear==-1)
{
printf("queue is empty");
}
else
{
for(i=front;i<=rear;i++)
{
printf("%d\n",array[i]);
}
}
}

