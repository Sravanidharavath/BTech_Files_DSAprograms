//creation of Binary Search Tree(BST) and deleting an item
#include<stdio.h>
#include<stdlib.h>
struct node
{
  int key;
  struct node *left;
  struct node *right;
};
struct node *newnode(int item)
{
  struct node *new=(struct node*)malloc(sizeof(struct node));
  new->key=item;
  new->left=NULL;
  new->right=NULL;
  return new;
}
struct node *insert(struct node *root,int item)
{
  if(root==NULL)
  {
    return newnode(item);
  }
  if(root->key>item)
  {
    root->left=insert(root->left,item);
  }
  else if(root->key<item)
  {
    root->right=insert(root->right,item);
  }
  return root;
}
int get_right_min(struct node *root)
{
   struct node *temp=root;
//mininum value will be present in the left most node 
  while(temp->left!=NULL)
  {
    temp=temp->left;
  }
  return temp->key;
}
struct node *delete_node(struct node *root,int item)
{
  if(root==NULL)
  {
    return NULL;
  }
  if(root->key>item)
  {
    root->left=delete_node(root->left,item);
  }
  else if(root->key<item)
  {
    root->right=delete_node(root->right,item);
  }
  else
  {
    if(root->left==NULL && root->right==NULL)
    {
      free(root);
      return NULL;
    }
    else if(root->left==NULL)
    {
      struct node *temp=root->right;
      free(root);
      return temp;
    }
    else if(root->right==NULL)
    {
      struct node *temp=root->left;
      free(root);
      return temp;
    }
    else
    {
      int right_min=get_right_min(root->right);
      root->key=right_min;
      root->right=delete_node(root->right,right_min);
    }
  }
  return root;
}
void inorder(struct node *root)
{
  if(root!=NULL)
  {
    inorder(root->left);
    printf("%d",root->key);
    inorder(root->right);
  }
}
int main()
{
  struct node *root=NULL;
  root=insert(root,100);
  root=insert(root,50);
  root=insert(root,200);
  root=insert(root,150);
  root=insert(root,300);
  printf("starting Tree:\t");
  inorder(root);
  printf("\n");
  root=delete_node(root,300);
  printf("after deletion of 300:\t");
  inorder(root);
  printf("\n");
}
    
   

  
