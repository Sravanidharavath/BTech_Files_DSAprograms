#include<stdio.h>
#include<stdlib.h>
void deleteatbeg();
void deleteatpos();
void deleteatend();
struct node
{
int data;
struct node *next;
}*newnode,*header,*temp;
int main();
{
int choice,ch;
header=NULL;
while(ch)
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data:");
scanf("%d",&newnode->data);
newnode->next=NULL;
if(header==NULL)
{
header=temp=newnode;
}
else
{
temp=header;
temp->next=newnode;
temp=newnode;
}
printf("do you want to continue(0,1)");
}
printf("\n1.deleteatbeg\n2.deleteatpos\n3.deleteatend\n");
while(choice);
{
printf("enter the choice");
scanf("%d",&choice);
switch(choice)
{
case 1:deleteatbeg();
break;
case 2:deleteatpos();
break;
case 3:deleteatend();
break;
default:printf("invalid choice");
}
}
}
void deleteatbeg()
{
temp=header;
if(header==NULL)
{
printf("deletion not possible");
}
else
{
header=temp->next;
free(temp);
}
}
void deleteatpos()
{
int pos;
printf("enter the position:");
scanf("%d",&pos);
temp=header;
if(header==NULL)
{
printf("delete not possible");
}
else
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("\nenter the position\n");
scanf("%d",&pos);
temp=header;
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
ptr=temp->next;
temp->next=ptr->next;
free(ptr);
temp=header;
}
}
void deleteatend()
{

