#include<stdio.h>
#define max 100
int a[max];
void merge(int low,int mid,int high)
{
int temp[max],i,j,k;
i=low;
k=low;
j=mid+1;
while(i<=mid && j<=high)
{
if(a[i]<=a[j])
{
temp[k++]=a[i++];
}
else
{
temp[k++]=a[j++];
}
}
while(i<=mid)
{
temp[k++]=a[i++];
}
while(j<=high)
{
temp[k++]=a[j++];
}
for(i=low;i<=high;i++)
{
a[i]=temp[i];
}
}
void mergesort(int low,int high)
{
if(low<high)
{
int mid;
mid=(low+high)/2;
mergesort(low,mid);
mergesort(mid+1,high);
merge(low,mid,high);
 }
}
int main()
{
int i,n;
printf("enter the array size:");
scanf("%d",&n);
printf("enter the array element\n");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
mergesort(0,n-1);
printf("sorted array is:");
for(i=0;i<n;i++)
{
printf("%d",a[i]);
}
}







