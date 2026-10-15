#include <stdio.h>
int maxProfit = 0;
int n, w;
void knapsackBacktracking(int i, int currentProfit, int currentWeight, int values[], int weights[]) {
    if(i == n) {
        if(currentProfit > maxProfit) {
            maxProfit = currentProfit;
        }
        return ;
    }
    if(currentWeight + weights[i] <= w) {
        knapsackBacktracking(i + 1, currentProfit + values[i], currentWeight + weights[i], values, weights);
    }
    knapsackBacktracking(i + 1, currentProfit, currentWeight, values, weights);
}
int main() {
    printf("Enter the number of items:");
    scanf("%d",&n);
    printf("Enter the capacity of the knapsack:");
    scanf("%d",&w);
    int values[n], weights[n];
    printf("Enter the values and weights of the items:\n");
    for(int i = 0; i < n; i++) {
        printf("Item %d - values:",i+1);
        scanf("%d",&values[i]);
        printf("Items %d - weights: ",i+1);
        scanf("%d",&weights[i]);
    }
    knapsackBacktracking(0, 0, 0, values, weights);
    printf("Maximum profit than can be obtained : %d\n", maxProfit);
    return 0;
}