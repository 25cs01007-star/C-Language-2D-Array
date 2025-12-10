/* Program To Find The Transpose Of The Given Matrix */
#include<stdio.h>
int main(){

    int r,c;
    printf("Enter The Row Of The Matrix : ");
    scanf("%d",&r);
    printf("Enter The Column Of The Matrix : ");
    scanf("%d",&c);

    int a[r][c];

    for(int i=0;i<=r-1;i++){
        for(int j=0;j<=c-1;j++){
            printf("The Element In The Coordinate (%d , %d) Is : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=0;i<=c-1;i++){
        for(int j=0;j<=r-1;j++){
            printf(" %d",a[j][i]);
        }
        printf("\n");
    }


    return 0;
}