//insertion of nodes in a singly linked list (insertatbeg,insertatposition,insertatend) 
#include<stdio.h>
#include<stdlib.h>
void insertatbeg();
void insertatend();
void insertatpos();
void deleteatbeg();
void deleteatpos();
void deleteatend();
void display();
struct node
{
int data;
struct node *next;
};
struct node *newnode,*temp,*header,*ptr;
int main()
{
int ch,choice;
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
temp->next=newnode;
temp=newnode;
}
printf("do you want to continue(0,1)");
scanf("%d",&ch);
}
printf("\n1.insertatbeg\n2.insertatend\n3.insertatpos\n4.deleteatbeg\n5.deleteatpos\n6.deleteatend\n7.display\n");
while(choice)
{
printf("\nenter your choice");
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
case 5:deleteatpos();
break;
case 6:deleteatend();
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
printf("enter the data you want to insert at  beginning:");
scanf("%d",&newnode->data);
newnode->next=header;
header=newnode;
}
void insertatend()
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data you want to insert at ending:");
scanf("%d",&newnode->data);
newnode->next=NULL;
temp=header;
while(temp->next!=NULL)
{
temp=temp->next;
}
newnode->next=NULL;
temp->next=newnode;
temp=header;
}
void insertatpos()
{
int pos,i;
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the position:");
scanf("%d",&pos);
temp=header;
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
printf("enter the data to insert at position:");
scanf("%d",&newnode->data);
newnode->next=temp->next;
temp->next=newnode;
temp=header;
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
int pos,i;
int l=length(l);
printf("enter the position to delete");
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
printf("invalid position");
}
else
{
temp=header;
ptr=temp->next;
temp->next=ptr->next;
free(ptr);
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
ptr=temp;
temp=temp->next;
}
ptr->next=NULL;
free(temp);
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


