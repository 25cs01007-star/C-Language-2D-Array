/* Profram To Rotate A Matrix By 90 Degree Clockwise */
#include<stdio.h>
int main(){

    int n;
    printf("Enter Row/Column Of Square Matrix : ");
    scanf("%d",&n);

    int a[n][n];

    printf("Enter The Elements Of MAtrix :\n ");
    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-1;j++){
            scanf("%d",&a[i][j]);
        }
    }

    printf("\n");
    
    for(int i=0;i<=n-1;i++){
        for(int j=n-1;j>=0;j--){
           printf(" %d",a[j][i]);
        }
        printf("\n");
    }



    return 0;
}