//creation of Binary Search Tree(BST) and performing search operation
#include<stdio.h>
#include<stdlib.h>
struct node
{
  int data;
  struct node *left,*right;
};
//to create a new BST node
struct node *newnode(int item)
{
  struct node *new=(struct node*)malloc(sizeof(struct node));
  new->data=item;
  new->left=new->right=NULL;
  return new;
}
//to insert the data
struct node *insert(struct node *node,int key)
{
  if(node==NULL)
  {
    return newnode(key);
  }
  if(key<node->data)
  {
    node->left=insert(node->left,key);
  }
  else if(key>node->data)
  {
    node->right=insert(node->right,key);
  }
  return node;
}
//to search for a key
struct node *search(struct node *root,int key)
{
  if(root==NULL || root->data==key)
  {
    return root;
  }
//key is less than root key
  if(root->data>key)
  {
    return search(root->left,key);
  }
//key is greater than root key
  else
  {
    return search(root->right,key);
  }
}  
int main()
{
  struct node *root=NULL;
  root=insert(root,50);
  insert(root,30);
  insert(root,20);
  insert(root,40);
  insert(root,70);
  insert(root,60);
  insert(root,80);
  int key;
  printf("enter the key to search:");
  scanf("%d",&key);
  if(search(root,key)==NULL)
  {
    printf("%d key not found",key);
  }
  else
  {
  printf("key found %d",key);
  }
}  
  
  
  
  
  
  
  
  
  


 
