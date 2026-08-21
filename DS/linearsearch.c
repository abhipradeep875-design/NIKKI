#include <stdio.h>

int main() {
    int a[10] , n , i , j , key ;
    printf("Enter the no of elements:");
    scanf("%d",&n);
    for( i = 0 ; i < n ; i++) { 
        printf("Enter the elements :");
        scanf("%d",&a[i]);
    }
    printf("Enter the key elements:");
    scanf("%d",&key);
    for ( i = 0 ; i< n  ; i++ ){
        if( a[i]  == key ){
            printf("Element is found at index %d" , i);
            break;
        }
    }
    if( i == n) {
        printf("Element is not found ");
    }
    return 0;
}