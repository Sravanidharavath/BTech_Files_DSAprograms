#include<stdio.h>
#include<stdlib.h>
void deleteatbeg();
void deleteatend();
void deleteatpos();
struct node
{
int data;
struct node *next;
};
struct node *newnode,*tail,*temp,*ptr;
void main()
{
int choice,count=1,ch;
tail=NULL;
while(choice)
{
newnode=(struct node*)malloc(sizeof(struct node));
printf("enter the data");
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
printf("do you want to continue(0,1)?:");
scanf("%d",&choice);
}
printf("creataed nodes are:\n");
if(tail==NULL)
{
printf("list is empty");
}
else
{
temp=tail->next;
while(temp->next!=tail->next)
{
printf("%d\n",temp->data);
temp=temp->next;
count++;
}
printf("%d",temp->data);
printf("\ntotal no. of nodes are:%d",count);
}
printf("1.deleteatbeg\n2.deleteatend\n3.deleteatpos\n");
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
default:printf("invalid choice");
}
}
}
void deleteatbeg()
{
temp=tail->next;
if(tail==NULL)
{
printf("empty");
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
printf("\nafter deleting a node at beginning:\n");
temp=tail->next;
while(temp->next!=tail->next)
{
printf("%d\n",temp->data);
temp=temp->next;
}
printf("%d",temp->data);
}
void deleteatend()
{
temp=tail->next;
if(tail==NULL)
{
printf("empty");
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
printf("\nafter deleting a node at end:\n");
temp=tail->next;
while(temp->next!=tail->next)
{
printf("%d\n",temp->data);
temp=temp->next;
}
printf("%d",temp->data);
}
void deleteatpos()
{
int i,pos,l;
temp=tail->next;
printf("enter the position to delete:");
scanf("%d",&pos);
/*l=getlength();
if(pos<1||pos>l)
{
printf("invalid position");
}*/
if(pos==1)
{
deleteatbeg();
}
else
{
for(i=1;i<pos-1;i++)
{
temp=temp->next;
}
ptr=temp->next;
temp->next=ptr->next;
free(ptr);
}
temp=tail->next;
while(temp->next!=tail->next)
{
printf("%d\n",temp->data);
}
printf("%d",temp->data);
}





