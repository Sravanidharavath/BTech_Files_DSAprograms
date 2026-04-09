#include<stdio.h>
#include<stdlib.h>
int graph[100][100],visited[100],total;
int top=-1,stack[100];
int dfs(int vertex)
{
  int i,k;
  printf("%d",vertex);
  visited[vertex]=1;
  c++;
  for(i=1;i<=total;i++)
  {
    if(!visited[i] && graph[visited][i]==1)
    {
      stack[++top]=[i];
      k=1;
    }
    if(count==total)
    {
      dfs(stack[top]);
    }
  }
  if()
