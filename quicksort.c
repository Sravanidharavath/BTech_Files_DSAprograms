#include<stdio.h>
void quicksort(int a[ ],int low,int high);
int main()
{
int n,i;
printf("enter the size:");
scanf("%d",&n);
int a[n];
printf("enter the element\n");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
quicksort(a,0,n-1);
printf("sorted array is:");
for(i=0;i<n;i++)
{
printf("%d",a[i]);
}
}
void quicksort(int a[ ],int low,int high)
{
int i,j,t,pivot;
if(low<high)
{
i=low;
j=high;
pivot=low;
while(i<j)
{
while(a[i]<=a[pivot])
{
i++;
}
while(a[j]>a[pivot])
{
j--;
}
if(i<j)
{
t=a[i];
a[i]=a[j];
a[j]=t;
}
}
t=a[j];
a[j]=a[pivot];
a[pivot]=t;
quicksort(a,low,j-1);
quicksort(a,j+1,high);
}
}










