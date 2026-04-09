//Creation of Binary Tree using Array
#include<stdio.h>
#include<stdlib.h>
int left(char ,int);
int right(char ,int);
int printtree();
int root(char);
void preorder(int);
void inorder(int);
void postorder(int);
char tree[100];
int main()
{
int i;
root('A');
left('B',0);
right('C',0);
left('D',1);
right('E',1);
right('F',2);
printtree();
printf("\npreorder traversal is:");
preorder( i);
printf("\ninorder traversal:");
inorder( i);
printf("\npostorder traversal is:");
postorder( i);
return 0;
}
int root(char k)
{
if(tree[0]!='\0')
{
printf("no root present\n");
}
else
{
tree[0]=k;
return 0;
}
}
int left(char k,int i)
{
if(tree[i]=='\0')
{
printf("left child was not fount at %d",(i*2+1));
}
else
{
tree[(i*2)+1]=k;
return 0;
}
}
int right(char k,int i)
{
if(tree[i]=='\0')
{
printf("right child was not fount at %d",(i*2)+2);
}
else
{
tree[(i*2)+2]=k;
return 0;
}
}
int printtree()
{
printf("\n");
int n,i;
printf("enter the size of the tree:");
scanf("%d",&n);
for(i=0;i<n;i++)
{
if(tree[i]!='\0')
{
printf("%c",tree[i]);
}
else
{
printf("-");
}
}
return 0;
}
void preorder(int i)
{
if(tree[i]!='\0')
{
printf("%c",tree[i]);
preorder((i*2)+1);
preorder((i*2)+2);
}
}
void inorder(int i)
{
if(tree[i]!='\0')
{
inorder((i*2)+1);
printf("%c",tree[i]);
inorder((i*2)+2);
}
}
void postorder(int i)
{
if(tree[i]!='\0')
{
postorder((i*2)+1);
postorder((i*2)+2);
printf("%c",tree[i]);
}
}



