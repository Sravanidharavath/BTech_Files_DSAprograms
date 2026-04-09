//program to convert postfix expression to infix expression
#include<stdio.h>
#include<ctype.h>
#include<stdlib.h>
#include<string.h>
#define MAX 100
int stack[MAX];
int top=-1;
void push();
int pop();
int postfix_infix(char exp[])
{
int i,a,b,result;
for(i=0;exp[i]!='\0';i++)
{
if(isdigit(exp[i]))
{
push(exp[i]-'0');
}
else
{
a=pop();
b=pop();
switch(exp[i])
{

case '+':result=b+a;
break;
case '-':result=b-a;
break;
case '*':result=b*a;
break;
case '/':result=b/a;
break;
default:printf("invalid choice");
}
push(result);
}
}
return pop();
}
void push(int x)
{
if(top>=MAX-1)
{
printf("overflow condition");
return;
}
else
{
stack[++top]=x;
}
}
int pop()
{
if(top==-1)
{
return 0;
}
else
{
return stack[top--];
}
}
int main()
{
int res;
char exp[10];
printf("enter the expressino:");
scanf("%s",exp);
res=postfix_infix(exp);
printf("result=%d",res);
return 0;
}
















