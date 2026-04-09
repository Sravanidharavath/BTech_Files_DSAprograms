//implementation of adjacency matrix by (DFS) traversal
#include<stdio.h>
#include<stdlib.h>
int graph[100][100],visited[100];
int stack[100],total;
int top=-1,count=0;
void dfs(int vertex)
{
int i,k=0;
count++;
printf("%d",vertex);
visited[vertex]=1;
for(i=1;i<=total;i++)
{
if(!visited[i] && graph[vertex][i]==1)
{
stack[++top]=i;
k=1;
}
if(count==total)
{
exit(0);
}
}
if(k=1)//there is a adj vertex
{
dfs(stack[top]);
}
else
{
top--;
dfs(stack[top]);
}
}

int main()
{
int i,j,source;
printf("enter the no. of vertices:");
scanf("%d",&total);
printf("enter the adjacency matrix:\n");
for(i=1;i<=total;i++)
{
visited[i]=0;
}
for(i=1;i<=total;i++)
{
for(j=1;j<=total;j++)
{
scanf("%d",&graph[i][j]);
}
}
printf("enter the source vertex:");
scanf("%d",&source);
printf("dfs traversal is:");
dfs(source);
} 
















