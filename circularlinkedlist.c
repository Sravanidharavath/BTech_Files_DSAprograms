#include<stdio.h>
#include<stdlib.h>
#include<string.h>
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
struct node *next;
}*tail,*newnode,*temp,*ptr;
void main()
{
int choice,ch;
tail=NULL;
while(ch)
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data:");
scanf("%d",&newnode->data);
newnode->next=NULL;
if(tail==NULL)
{
tail=newnode;
tail->next=newnode;
}
else
{
newnode->next=tail->next;
tail->next=newnode;
tail=newnode;
}
printf("do you want to continue(0,1):");
scanf("%d",&ch);
}
printf("1.insertatbeg\n2.insertatend\n3.insertatpos\n4.deleteatbeg\n5.deleteatend\n6.deleteatpos\n7.display\n");
while(choice)
{
printf("enter your choice");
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
printf("enter the data to insert at beg:");
scanf("%d",&newnode->data);
newnode->next=NULL;
if(tail==NULL)
{
tail=newnode;
tail->next=newnode;
}
else
{
newnode->next=tail->next;
tail->next=newnode;
}
}
void insertatend()
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data to insert at end:");
scanf("%d",&newnode->data);
newnode->next=NULL;
if(tail==NULL)
{
tail=newnode;
tail->next=newnode;
}
else
{
newnode->next=tail->next;
temp->next=newnode;
tail=newnode;
}
}
void insertatpos()
{
int i,pos;
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the position to insert:");
scanf("%d",&pos);
printf("enter the element to insert:");
scanf("%d",&newnode->data);
newnode->next=NULL;
temp=tail->next;
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
newnode->next=temp->next;
temp->next=newnode;
}
void deleteatbeg()
{
temp=tail->next;
if(tail==NULL)
{
printf("deletion not possible");
}
else if(temp->next==temp)
{
tail=NULL;
free(temp);
}
else
{
tail->next=temp->next;
free(temp);
}
}
void deleteatend()
{
temp=tail->next;
if(tail==NULL)
{
printf("deletion not possible");
}
else if(temp->next==temp)
{
tail=NULL;
free(temp);
}
else
{
while(temp->next!=tail->next)
{
ptr=temp;
temp=temp->next;
}
ptr->next=tail->next;
tail=ptr;
free(temp);
}
}
int length()
{
int l=1;
temp=tail->next;
while(temp->next!=tail->next)
{
temp=temp->next;
l++;
}
return l;
}
void deleteatpos()
{
int i,pos;
int l=length(l);
printf("enter the position to delete:");
scanf("%d",&pos);
temp=tail->next;
if(pos==1)
{
deleteatbeg();
}
else if(pos==l)
{
deleteatend();
}
else if(pos<1||pos>l)
{
printf("invalid position");
}
else
{
for(i=0;i<pos-1;i++)
{
ptr=temp;
temp=temp->next;
}
ptr->next=temp->next;
free(temp);
}
}


void display()
{
temp=tail->next;
if(tail==NULL)
{
printf("empty");
}
else
{
while(temp->next!=tail->next)
{
printf("%d",temp->data);
temp=temp->next;
}
printf("%d",temp->data);
}
}








