/* Program To Transpose The Square Matrix Without Using The Extra Matrix */
#include<stdio.h>
int main(){

    int n;
    printf("Enter The Order Of Square Matrix : ");
    scanf("%d",&n);

    int a[n][n];

    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-1;j++){
            printf("The Element In The Coordinate (%d , %d) Is : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-1;j++){
            printf(" %d",a[j][i]);
        }
        printf("\n");
    }


    return 0;
}