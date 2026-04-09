#include<stdio.h>
#include<stdlib.h>
struct node
{
int data;
struct node *right;
struct node *left;
};
struct node *createBST(struct node*,int);
void preorder(struct node*);
void inorder(struct node*);
void postorder(struct node*);
int n,i;
int main()
{
struct node *root=NULL;
int choice,item,n,i;
do
{
printf("Binary Searching Tree Operations");
printf("\n1.creation of BST");
printf("\n2.preorder traverse");
printf("\n3.inorder travrese");
printf("\n4.postorder traverse");
printf("\n5.exit\n");
printf("enter your choice:");
scanf("%d",&choice);
switch(choice)
{
case 1:
root=NULL;
printf("how many nodes you want to create:");
scanf("%d",&n);
for(i=1;i<=n;i++)
{
printf("enter the data for node %d:",i);
scanf("%d",&item);
root=createBST(root,item);
}
printf("BST with %d nodes is ready to use\n",n);
break;
case 2:
printf("BST traversal in preorder\n");
preorder(root);
break;
case 3:
printf("BST traversal in inorder\n");
inorder(root);
break;
case 4:
printf("BST traversal in postorder\n");
postorder(root);
break;
case 5:
printf("terminating");
break;
default:printf("\ninvalid choice\n");
}
}
while(choice!=5);
return 0;
}

struct node *createBST(struct node *root,int item)
{
  if(root==NULL)
  {
    root=(struct node*)malloc(sizeof(struct node));
    root->left=root->right=NULL;
    root->data=item;
    return root;
  }
  else
  {
    if(item<root->data)
    {
      root->left=createBST(root->left,item);
    }
    else if(item>root->data)
    {
      root->right=createBST(root->right,item);
    }
    else
    {
      printf("duplicate elements are not allowed");
    }
    return(root);
  }
}
void preorder(struct node *root)
{
if(root!=NULL)
{
printf("%d",root->data);
preorder(root->left);
preorder(root->right);
}
}
void inorder(struct node *root)
{
if(root!=NULL)
{
inorder(root->left);
printf("%d",root->data);
inorder(root->right);
}
}
void postorder(struct node *root)
{
if(root!=NULL)
{
postorder(root->left);
postorder(root->right);
printf("%d",root->data);
}
}



