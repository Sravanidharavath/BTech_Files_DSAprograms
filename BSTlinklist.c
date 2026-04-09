#include<stdio.h>
#include<stdlib.h>
struct node
{
  int data;
  struct node *left;
  struct node *right;
}*newnode,*root=NULL,*temp,*current;
struct node *createnode(int data)
{
  newnode=(struct node*)malloc(sizeof(struct node));
  newnode->data=data;
  newnode->left=NULL;
  newnode->right=NULL;
  return newnode;
}
struct node *insert(struct node *root,int data)
{
  if(root==NULL)
  {
    return createnode(data);
  }
  else if(data<root->data)
  {
    root->left=insert(root->left,data);
  }
  else if(data>root->data)
  {
    root->right=insert(root->right,data);
  }
  return root;
}
struct node *min(struct node *node)
{
  current=node;//node=root->right
  while(current && current->left!=NULL)
  {
    current=current->left;
  }
  return current;
}
struct node *deletenode(struct node *root,int data)
{
  if(root==NULL)//no child
  {
    return root;
  }
  else if(data<root->data)
  {
    root->left=deletenode(root->left,data);
  }
  else if(data>root->data)
  {
    root->right=deletenode(root->right,data);
  }
  else//if(any one child)
  {
    if(root->left==NULL)
    {
      temp=root->right;
      free(root);
      return temp;
    }
    else if(root->right==NULL)
    {
      temp=root->left;
      free(root);
      return temp;
    }
    temp=min(root->right);//if(two child)
    root->data=temp->data;
    root->right=deletenode(root->right,temp->data);
  }
  return root;
}
struct node *search(struct node *root,int data)
{
  if(root==NULL || root->data==data)
  {
    return root;
  }
  else if(data<root->data)
  {
    return search(root->left,data);
  }
  else if(data>root->data)
  {
    return search(root->right,data);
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
int main()
{
  int data,choice;
  printf("***<-Binary Search Tree Operations->***");
  printf("\n1.insertion\n2.deletion\n3.search\n4.inordertraversal\n");
  while(choice!=5)
  {
    printf("enter your choice:");
    scanf("%d",&choice);
    switch(choice)
    {
      case 1:printf("enter the data to insert:");
             scanf("%d",&data);
             root=insert(root,data);
             break;
      case 2:printf("enter the data to delete:");
             scanf("%d",&data);
             root=deletenode(root,data);
             break;
      case 3:printf("enter the data to search:");
             scanf("%d",&data);
             if(search(root,data)!=NULL)
             {
               printf("data %d found in the BST\n",data);
             }
             else
             {
               printf("data %d not found in the BST\n",data);
             }
             break;
      case 4:printf("inordertraversal");
             inorder(root);
             printf("\n");
             break;
      case 5:free(root);
             exit(0);
             break;
      default:printf("invalid choice");
    }
  }
}
      
  

