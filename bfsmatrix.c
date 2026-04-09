//implementation of adjacency matrix (BFS) traversal
#include<stdio.h>
int graph[100][100],visited[100],total;
void bfs(int vertex)
{
int i;
printf("%d",vertex);
visited[vertex]=1;
for(i=1;i<total;i++)
{
if(!visited[i] && graph[vertex][i]==1)
{
bfs(i);
}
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
for(j=1;j<=total;j++)
{
scanf("%d",&graph[i][j]);
}
}
for(i=1;i<=total;i++)
{
visited[i]=0;
}
printf("enter the source vertex:");
scanf("%d",&source);
printf("bfs traversal is:");
bfs(source);
}

