//program to print linear probing { (2k+1)%m }
#include<stdio.h>
#include<stdlib.h>
#define n 10
int h[n]={0};
void insert();
void display();
void search();
int main()
{
  int choice,i;
  printf("\n1.insert\n2.display\n3.search\n4.exit\n");
  while(choice!=4)
  {
    printf("enter your choice:");
    scanf("%d",&choice);
    switch(choice)
    {
      case 1:insert();
        break;
      case 2:display();
        break;
      case 3:search();
        break;
      case 4:exit(0);
    }
  }
}

void insert()
{
  int key,index,i,hkey;
  printf("enter the value to insert into the hash table:");
  scanf("%d",&key);
  hkey=(2*key+1)%n;
  for(i=0;i<n;i++)
  {
    index=(hkey+i)%n;
    if(h[index]==0)
    {
      h[index]=key;
      break;
    }
  }
  if(i==n)
  {
    printf("hash table is full,element can't insert\n");
  }
}
void search()
{
  int key,index,i,hkey;
  printf("enter the searching element:");
  scanf("%d",&key);
  hkey=key%n;
  for(i=0;i<n;i++)
  {
    index=(hkey+i)%n;
    if(h[index]==key)
    {
      printf("value was found at index %d",index);
      break;
    }
  }
  if(i==n)
  {
    printf("value was not found\n");
  }
}
void display()
{
  int i;
  printf("elements in the hash table are\n:");
  for(i=0;i<n;i++)
  {
    printf("\nAt index %d\tvalue=%d",i,h[i]);
  }
}


 
