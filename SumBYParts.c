/* Program To Calculate The Sum Of Rectangle Formed By Given Two Coordinates In The given 2D Array */
#include<stdio.h>
int main(){

    int n,m;
    printf("Enter The Rows Of The Matrices : ");
    scanf("%d",&n);
    printf("Enter The Columns Of The Matrices : ");
    scanf("%d",&m);
    int sum=0;
    int l1,r1,l2,r2;
    printf("Enter Coordinates Of (l1,r1) : ");
    scanf("%d%d",&l1,&r1);
    printf("Enter Coordinates Of (l2,r2) : ");
    scanf("%d%d",&l2,&r2);


    int a[n][m];

     for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            printf("Enter The Element Of Coordinate (%d , %d) : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
     for(int i=l1;i<=l2;i++){
        for(int j=r1;j<=r2;j++){
            sum+=a[i][j];
        }
    }

    printf("The Sum Is : %d ",sum);

    return 0;
}