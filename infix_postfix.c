#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#define max 100
int stack[max],top=-1;
char infix[max],postfix[max];
int empty()
{
  if(top==-1)
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

int space(char c)
{
  if(c==' '||c=='\t')
  {
    return 1;
  }
  else
  {
    return 0;
  }
}

int precedence(char symbol)
{
  switch(symbol)
  {
    case '^':
    return 3;
    case '/'://return 3;
    case '*':
    return 2;
    case '+':
    case '-':
    return 1;
    default:return 0;
  }
}

void push(char x)
{
  if(top==max-1)
  {
  printf("stack is overflow");
  }
  stack[++top]=x;
}

char pop()
{
  if(top==-1)
  {
  printf("stack is underflow");
  }
  return stack[top--];
}

void in_post()
{
  int i,j=0;
  char next,symbol;
  for(i=0;i<strlen(infix);i++)
  {
    symbol=infix[i];
    if(!space(symbol))
    {
    switch(symbol)
    {
      case '(':push(symbol);
        break;
      case ')':while((next=pop())!='(')
              postfix[j++]=next;
        break;
      case '+':
      case '-':
      case '*':
      case '/':
      case '^':
      while(!empty() && precedence(stack[top])>=precedence(symbol))
      postfix[j++]=pop();
      push(symbol);
      break;
      default:postfix[j++]=symbol;
      }
    }
  }
  while(!empty())
  {
    postfix[j++]=pop();
    postfix[j]='\0';
  }
}
void display()
{
  int i=0;
  printf("the postfix expression is:");
  while(postfix[i])
  {
    printf("%c",postfix[i++]);
  }
  printf("\n");
}

int main()
{
  printf("enter the infix expression\n");
  gets(infix);
  in_post();
  display();
}

