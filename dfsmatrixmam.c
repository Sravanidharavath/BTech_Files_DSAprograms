#include<stdio.h>
#include<stdlib.h>
#define MAX_VERTICES 5
int adj[MAX_VERTICES][MAX_VERTICES];

//function to add edges to the graph
void addedge(int x,int y)
{
int i,j;
adj[x][y]=1;
adj[x][y]=1;
}
void dfs(int start)
{
int i,j;
int visited[MAX_VERTICES]={0};
int stack[MAX_VERTICES];
int top=-1;
stack[++top]=start;
while(top>=0)
{
int current=stack[top];
if(visited[current])
{
       //print the current node
printf("%d ",current);
      //mark the current node as visited
visited[current]=1;
     //push unvisited adjacent vertices into the stack
for(i=0;i<MAX_VERTICES;i++)
{
if(adj[current][i]==1 && !visited[i])
{
stack[++top]=1;
    }
   }
  }
 }
}
int main()
{
int j,i;
int v=5;
int e=4;
for(i=0;i<MAX_VERTICES;i++)
{
for(i=0;i<MAX_VERTICES;i++)
{
adj[i][j]=0;
}
}
addedge(0,1);
addedge(1,2);
addedge(0,3);
addedge(2,4);
dfs(0);
return 0;
}            
      
      
      
      
      
            
