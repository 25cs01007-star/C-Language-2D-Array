/* Store The Transpose Matrix Into Another Matrix */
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

    int b[c][r];

    for(int i=0;i<=c-1;i++){
        for(int j=0;j<=r-1;j++){
            b[i][j]=a[j][i];
        }
    }

    for(int i=0;i<=c-1;i++){
        for(int j=0;j<=r-1;j++){
            printf(" %d",b[i][j]);
        }
        printf("\n");
    }


    return 0;
}