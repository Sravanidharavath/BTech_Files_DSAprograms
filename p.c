#include<stdio.h>
#include<stdlib.h>
void insertatbeg();
void insertatend();
void insertatpos();
void deleteatbeg();
void deleteatend();
void deleteatpos();
void display();

struct node
{
int data;
struct node*next;
struct node*prev;
}*header,*newnode,*temp,*ptr,*ptr1;
void main()
{
int choice,ch;
header=NULL;
while(ch)
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data:");
scanf("%d",&newnode->data);
newnode->next=NULL;
newnode->prev=NULL;
if(header==NULL)
{
header=temp=newnode;
}
else
{
temp->next=newnode;
newnode->prev=temp;
temp=newnode;
}
printf("do you want to continue(0,1):");
scanf("%d",&ch);
}
printf("1.insertatbeg\n2.insertatend\n3.insertatpos\n4.deleteatbeg\n5.deleteatend\n6.deleteatpos\n7.display\n");
while(choice)
{
printf("enter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:insertatbeg();
break;
case 2:insertatend();
break;
case 3:insertatpos();
break;
case 4:deleteatbeg();
break;
case 5:deleteatend();
break;
case 6:deleteatpos();
break;
case 7:display();
break;
default:printf("invalid choice");
}
}
}
void insertatbeg()
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data:");
scanf("%d",&newnode->data);
newnode->next=NULL;
newnode->prev=NULL;
if(header==NULL)
{
header=temp=newnode;
}
else
{
temp->prev=newnode;
newnode->next=temp;
header=newnode;
}
}
void insertatend()
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data:");
scanf("%d",&newnode->data);
if(header==NULL)
{
header=temp=newnode;
}
else
{
while(temp->next!=NULL)
{
temp=temp->next;
}
temp->next=newnode;
newnode->prev=temp;
}
}
void insertatpos()
{
int i,pos;
printf("enter the position");
scanf("%d",&pos);
//printf("enter the data");
//scanf("%d",&newnode->data);
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
printf("enter the data:");
scanf("%d",&newnode->data);
if(pos==1)
{
insertatbeg();
}
else
{
ptr=temp->prev;
temp->prev=newnode;
newnode->next=temp;
ptr->next=newnode;
newnode->prev=ptr;
}
}


void deleteatbeg()
{
temp=header;
if(header==NULL)
{
printf("no nods are present");
}
else
{
header=temp->next;
header->prev=NULL;
free(temp);
}
}
void deleteatend()
{
temp=header;
if(header==NULL)
{
printf("empty");
}
else
{
while(temp->next!=NULL)
{
temp=temp->next;
}
ptr=temp->prev;
ptr->next=NULL;
free(temp);
}
}
void deleteatpos()
{
int i,pos;
printf("enter the position:");
scanf("%d",&pos);
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
ptr=temp->next;
ptr1=temp->prev;
ptr->prev=ptr1;
ptr1->next=ptr;
free(temp);
}

void display()
{
temp=header;
while(temp->next!=NULL)
{
printf("%d",temp->data);
temp=temp->next;
}
printf("%d",temp->data);
}

