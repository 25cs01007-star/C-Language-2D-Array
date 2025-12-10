/* Program To Calculate The Sum Of All Elements In The given 2D Array */
#include<stdio.h>
int main(){

    int n,m;
    printf("Enter The Rows Of The Matrices : ");
    scanf("%d",&n);
    printf("Enter The Columns Of The Matrices : ");
    scanf("%d",&m);
    int sum=0;

    int a[n][m];

     for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            printf("Enter The Element Of Coordinate (%d , %d) : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

     for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
           sum=sum+a[i][j];
        }
    }

    printf("The Sum Of All Elements Is : %d ",sum);
    return 0;
}