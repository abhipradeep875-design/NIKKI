#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define MAX 10
int n ;

int cost[MAX][MAX];
int visited[MAX];
int bestCost = INT_MAX;
int bestpath[MAX];
int totalCost = 0;
int currentPath[MAX];
void tspBranchAndBound(int currentCity , int count , int costSoFar) {
    if(count == n && cost[currentCity][0] > 0) {
        if(totalCost < bestCost) {
            bestCost = totalCost;
            for(int  i = 0 ;i < n ; i++) {
                bestpath[i] = currentPath[i];
            }
            bestpath[n] = 0;
        }
        return ;
    }
    for(int nextCity = 0 ; nextCity < n ; nextCity++) {
        if(!visited[nextCity] && cost[currentCity][nextCity] > 0) {
            visited[nextCity] = 1;
            currentPath[count] = nextCity;
            tspBranchAndBound(nextCity , count + 1 , costSoFar + cost[currentCity][nextCity]);
            visited[nextCity] = 0;
        }
    }
}
int main() {
    printf("Enter the number of cities:");
    scanf("%d",&n);
    printf("Enter the cost matrix:\n");
    for(int i = 0; i< n ; i++) {
        for(int j = 0 ; j < n ; j++) {
            scanf("%d",&cost[i][j]);
        }
    }
    for(int i = 0 ; i < n ; i++) {
        visited[i] = 0;
    }
    visited[0] = 1;
    currentPath[0] = 0;
    tspBranchAndBound(0 , 1 , 0);
    printf("Minimum cost: %d\n", bestCost);
    printf("Path: ");
    for(int i = 0 ; i< n ; i++) {
        printf("%d ",bestpath[i]);
    }
    printf("\n");
}