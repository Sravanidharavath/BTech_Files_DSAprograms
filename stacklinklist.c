//creation of stack with linked list
#include<stdio.h>
#include<stdlib.h>
void push();
void pop();
void display();
struct node
{
int data;
struct node *next;
};
struct node *top=NULL;
struct node *newnode,*temp;
void main()
{
int choice;
newnode=(struct node*)malloc(sizeof(struct node));
printf("1.push\n2.pop\n3.display\n");
while(choice!=4)
{
printf("enter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:push();
break;
case 2:pop();
break;
case 3:display();
break;
case 4:printf("exit");
break;
default:printf("invalid choice");
}
}
}
void push()
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data:");
scanf("%d",&newnode->data);
newnode->next=top;
top=newnode;
}
void pop()
{
if(top==NULL)
{
printf("stack is empty");
}
else
{
temp=top;
printf("deleted item fron the stack is:%d\n",temp->data);
top=temp->next;
free(temp);
}
}
void display()
{
temp=top;
if(top==NULL)
{
printf("stack is empty");
}
else
{
temp=top;
while(temp!=NULL)
{
printf("%d",temp->data);
temp=temp->next;
}
}
}
