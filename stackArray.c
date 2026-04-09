#include<stdio.h>
void push();
void pop();
void display();
int stack[100],n,top=-1,i,x;
void main()
{
int choice;
printf("enter the size of the stack:");
scanf("%d",&n);
stack[n];
printf("1.push\n2.pop\n3.display\n");
while(choice)
{
printf("enter the choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:push();
break;
case 2:pop();
break;
case 3:display();
break;
default:printf("invalid choice");
}
}
}
void push(int n)
{
if(top==n-1)
{
printf("overflow condition");
}
else
{
printf("enter the data:");
scanf("%d",&x);
top++;
stack[top]=x;
}
}
void pop()
{
int item;
if(top==-1)
{
printf("underflow condition");
}
else
{
item=x;
top--;
printf("deleted item is:%d",item);
}
}
void display()
{
if(top==-1)
{
printf("stack is empty");
}
else
{
for(i=top;i>=0;i--)
{
printf("%d",stack[i]);
}
}
}


