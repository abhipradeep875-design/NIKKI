#include <stdio.h>
#include <stdlib.h>
#define MAX 20

int graph[MAX][MAX] , visited[MAX] , n;
void bfs(int start) 
{
    int queue[MAX] ,front = 0 , rear = 0;
    for(int i = 0 ; i < n ; i++)
    visited[i] = 0;
    queue[rear++] = start;
    printf("BFS Traversal:");
    while(front < rear)
    {
        int v  = queue[front++];
        printf("%d",v);
        for(int i = 0 ; i< n; i++)
        {
            if(graph[v][i] == 1 && visited[i] == 0)
            {
                visited[i] = 1;
                queue[rear++] = i;
            }
        }
    }
}
// DFS function
void dfs(int v)
{
    visited[v] = 1;
    printf("%d" , v);
    for(int i = 0 ; i< n ; i++) 
    {
        if(graph[v][i] == 1 && visited[i] == 0)
        {
            dfs(i);
        }
    }
}
int main() 
{
    int start;
    printf("Enter number fo vertices:");
    scanf("%d",&n);
    printf("Enter adjacency matrix:\n");
    for(int i = 0 ; i< n ; i++)
    {
        for(int j = 0 ; j < n ; j++)
        {
            scanf("%d",&graph[i][j]);
        }
    }
    printf("Enter starting vertex:");
    scanf("%d",&start);
    bfs(start);
    for(int i = 0 ; i< n ; i++)
    visited[i] = 0;
    printf("\nDFS Traversal:");
    dfs(start);
    return 0;
}