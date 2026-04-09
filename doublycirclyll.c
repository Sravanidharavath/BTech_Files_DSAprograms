//deletion in a of doublycircular linked list
#include<stdio.h>
#include<stdlib.h>
void deleteatbeg();
void deleteatend();
void deleteatpos();
struct node
{
int data;
struct node *next;
struct node *prev;
}*header,*tail,*newnode,*temp;
void main()
{
int choice,ch;
header=NULL;
while(choice)
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data:");
scanf("%d",&newnode->data);
newnode->next=NULL;
newnode->prev=NULL;
if(header==NULL)
{
header=tail=newnode;
tail->next=tail;
tail->prev=tail;
}
else
{
tail->next=newnode;
newnode->prev=tail;
newnode->next=header;
header->prev=newnode;
tail=newnode;
}
printf("do you want to continue(0,1)?");
scanf("%d",&choice);
}
temp=header;
printf("created nodes are:");
while(temp!=tail)
{
printf("%d",temp->data);
temp=temp->next;
}
printf("%d",temp->data);
printf("\n1.deleteatbeg\n2.deleteatend\n3.deleteatpos\n");
while(ch!=4)
{
printf("enter your choice");
scanf("%d",&ch);
switch(ch)
{
case 1:deleteatbeg();
break;
case 2:deleteatend();
break;
case 3:deleteatpos();
break;
case 4:printf("exit");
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
printf("list is empty");
}
else if(header->next==header)
{
header=tail=NULL;
free(temp);
}
else
{
temp=header;
header=temp->next;
header->prev=tail;
tail->next=header;
free(temp);
}
printf("after deleting a node at beginning of the list:\n");
temp=header;
while(temp!=tail)
{
printf("%d\n",temp->data);
temp=temp->next;
}
printf("%d\n",temp->data);
}
void deleteatend()
{
temp=tail;
if(tail==NULL)
{
printf("list is empty");
}
else if(tail->next==tail)
{
header=tail=NULL;
free(temp);
}
else
{
tail=tail->prev;
tail->next=header;
header->prev=tail;
free(temp);
}
printf("after deleting a node at end of the list:\n");
temp=header;
while(temp!=tail)
{
printf("%d\n",temp->data);
temp=temp->next;
}
printf("%d\n",temp->data);
}
void deleteatpos()
{
int i,pos;
temp=header;
printf("enter the position");
scanf("%d",&pos);
if(pos==1)
{
deleteatbeg();
}
else
{
for(i=1;i<pos;i++)
{
temp=temp->next;
}
temp->prev->next=temp->next;
temp->next->prev=temp->prev;
if(temp->next==header)
{
tail=temp->prev;
free(temp);
}
}
printf("after deleting a node at position:\n");
temp=header;
while(temp!=tail)
{
printf("%d\n",temp->data);
temp=temp->next;
}
printf("%d\n",temp->data);
}
