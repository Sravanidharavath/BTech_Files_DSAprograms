//creation of Binary Tree using linked list and traversing the tree using pre,in,post(orders)
#include<stdio.h>
#include<stdlib.h>
struct node*createNode();
void preorder(struct node *root);
void inorder(struct node *root);
void postorder(struct node *root);
struct node
{
int data;
struct node *left;
struct node *right;
};

int main()
{
struct node *root=NULL;
root=createNode();
if(root==NULL)
return 0;
printf("preorder traversal:");
preorder(root);
printf("\ninorder traversal:");
inorder(root);
printf("\npostorder traversal:");
postorder(root);
return 0;
}
struct node *createNode()
{
struct node *newnode;
int d;
newnode=(struct node*)malloc(sizeof(struct node));
newnode->left=NULL;
newnode->right=NULL;
printf("enter the data:");
scanf("%d",&d);
if(d==-1)
return NULL;
newnode->data=d;
printf("enter the data for left child:%d\n",d);
newnode->left=createNode();
printf("enter the data for right child:%d\n",d);
newnode->right=createNode();
return newnode;
}
void preorder(struct node *root)
{
if(root==NULL)
{
return;
}
printf("%d",root->data);
preorder(root->left);
preorder(root->right);
}
void inorder(struct node *root)
{
if(root==NULL)
{
return;
}
inorder(root->left);
printf("%d",root->data);
inorder(root->right);
}
void postorder(struct node *root)
{
if(root==NULL)
{
return;
}
postorder(root->left);
postorder(root->right);
printf("%d",root->data);
}







