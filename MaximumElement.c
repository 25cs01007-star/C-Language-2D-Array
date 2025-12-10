/* Program To Find The Maximum Element In The given 2D Array And Print The Index */
#include<stdio.h>
int main(){

    int n,m;
    printf("Enter The Rows Of The Matrices : ");
    scanf("%d",&n);
    printf("Enter The Columns Of The Matrices : ");
    scanf("%d",&m);

    int a[n][m];

     for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            printf("Enter The Element Of Coordinate (%d , %d) : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    int max=a[0][0];
    int l=0,p=0;

     for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            if(max<a[i][j]){
                max=a[i][j];
                l=i;
                p=j;
            }
        }
    }

    printf("The Maximum Value In An Array Is : %d\n",max);
    printf("The Index Of The Maximum Element Is (%d , %d) ",l,p);

    return 0;
}