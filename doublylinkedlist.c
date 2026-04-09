//creation of doubly linked list and performing all operations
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
struct node *next;
struct node *prev;
}*newnode,*header,*temp,*ptr,*ptr1;
int main()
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
printf("do you want to continue(0,1)\n");
scanf("%d",&ch);
}
printf("1.insertatbeg\n2.insertatend\3.insertatpos\n4.deleteatbeg\n5.deleteatend\n6.deleteatpos\n7.display\n");
while(choice)
{
printf("enter the choice:");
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
newnode->prev=NULL;
if(header==NULL)
{
header=temp=newnode;
}
else
{
temp=header;
temp->prev=newnode;
newnode->next=temp;
header=newnode;
}
}
void insertatend()
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data to insert at end:");
scanf("%d",&newnode->data);
newnode->next=NULL;
newnode->prev=NULL;
if(header==NULL)
{
header=temp=newnode;
}
else
{
temp=header;
while(temp->next!=NULL)
{
temp=temp->next;
}
//newnode->next=NULL;
newnode->prev=temp;
temp->next=newnode;
//temp=newnode;
}
}
void insertatpos()
{
int i,pos;
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the position to insert:");
scanf("%d",&pos);
temp=header;
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
printf("enter the data to insert:");
scanf("%d",&newnode->data);
newnode->next=NULL;
newnode->prev=NULL;
ptr=temp->next;
newnode->next=ptr;
ptr->prev=newnode;
newnode->prev=temp;
temp->next=newnode;
}
void deleteatbeg()
{
temp=header;
if(header==NULL)
{
printf("delete not possible");
}
else
{
//temp=header;
temp->next->prev=NULL;
header=temp->next;
free(temp);
}
}
void deleteatend()
{
temp=header;
if(header==NULL)
{
printf("deletion not possible");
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
int length()
{
int l=1;
temp=header;
while(temp->next!=NULL)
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
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
if(pos==1)
{
deleteatbeg();
}
else if(pos<1 || pos>l)
{
printf("invalid position,deletion not possible");
}
else
{
temp=header;
ptr=temp->next;
ptr1=ptr->next;
ptr1->prev=temp;
temp->next=ptr1;
free(ptr);
}
}
void display()
{
temp=header;
while(temp!=NULL)
{
printf("%d",temp->data);
temp=temp->next;
}
}









