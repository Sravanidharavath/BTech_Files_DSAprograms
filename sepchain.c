#include<stdio.h>
#include<stdlib.h>
#define size 10
void print(int);
void insert();
int search(int);
void initial();
int main()
{
  int k;
  initial();
  insert(7);
  insert(0);
  insert(3);
  insert(10);
  insert(4);
  insert(5);
  print();
  printf("enter the key");
  scanf("%d",&k);
  if(search(k))
  {
    printf("search found");
  }
  else
  {
    printf("search not found");
  }
  return 0;
}
  
struct node
{
  int data;
  struct node *next;
};
struct node chain[size];
void initial()
{
  int i;
  for(i=0;i<size;i++)
  {
    chain[i]=NULL;
  }
}
void insert(int value)
{
  struct node *newnode=(struct node*)malloc(sizeof(struct node));
  newnode->data=value;
  newnode->next=NULL;
  //to calculate hash key
  int key=value%size;
  //to check if chain[key] is empty
  if(chain[key]==NULL)
  {
    chain[key]=newnode;
  }
  else
  {
    struct node *temp=chain[key];
    while(temp->next)
    {
      temp=temp->next;
    }
    temp->next=newnode;
  }
}
int search(int value)
{
  int key=value%size;
  struct node *temp=chain[key];
  while(temp)
  {
    if(temp->data==value)
    {
      return 1;
    }
    temp=temp->next;
  }
  return 0;
}
void print()
{
  int i;
  for(i=0;i<size;i++)
  {
    struct node *temp=chain[i];
    printf("chain[%d]-->",i);
    while(temp)
    {
      printf("%d-->",temp->data);
      temp=temp->next;
    }
    printf("NULL\n");
  }
}


  
