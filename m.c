#include<stdio.h>
#include<stdlib.h>
struct heap
{
int *a;
int size;
int valu;
};
struct heap *newheap;
newheap *createheap(int value,int *n);
void insertheap(heap *h,int i);
void maxheap(heap *h,int i);
void deleteheap(heap *h);
void insert(heap *h,int data);

struct heap *newheap *createheap(int value,int *n);
{
newheap *h=(newheap*)malloc(sizeof(newheap));
if(h==NULL)
{
printf("memory is not allocated");
return NULL;
}
h->size=0;
h->value=value;
h->a=(int *)malloc(value *sizeof(int));
if(h->a==NULL)
{
printf("memory is not allocated");
return NULL;
}
int i;
for(i=0;i<value;i++)
{
h->a[i]=n[i];
}
h->size=i;
i=(h->size-2)/2;
while(i>=0)
{
maxheap(h,i);
i--;
}
return h;
}

void insertheap(heap *h,int i)
{
int parent,i,temp;
parent=(i-1)/2;
if(h->a[parent]<h->a[i])
{
temp=h->a[parent];
h->a[parent]=h->a[i];
h->a[i]=temp;
insertheap(h,parent);
}
}

void maxheap(heap *h,int i)
{
int i,left,right,max,temp;
left=i*2+1;
right=i*2+2;
max=i;
if(left>=h->size||left<0)
{
left=-1;
}
if(right>=h->size||right<0)
{
right=-1;
}
if(left!=-1 && h>a[left]>h->a[max])
{
max=left;
}
if(right!=-1 && h->a[right]>h->a[max])
{
max=right;
}
if(max!=i)
{
temp=h->a[max];
h->a[max]=h->a[i];
h->a[i]=temp;
maxheap(h,max);
}
}

void deleteheap(heap *h)
{
int item;
if(h->size==0)
{
printf("\nheap is empty");
return -999;
}
item=h->a[0];
h->a[0]=h->a[h->size-1];
h->size--;
maxheap(n,0);
return item;
}

void insert(heap *h,int data)
{
if(h->size<h->value)
{
h->a[h->size]=data;
insert(h,h->size);
h->size++;
}
}

void printheap(heap *h)
{
int i;
for(i=0;i<h->size;i++)
{
printf("%d",h->a[i]);
}
printf("\n");
}

void main()
{
int a[9]={1,2,3,4,5,6,7,8,9};
heap *h=createheap(9,a);
printfheap(h);
delete(h);
printfheap(h);
}































