/* Program To Find The Minimum Element In The given 2D Array And Print The Index */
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
    int min=a[0][0];
    int l=0,p=0;

     for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            if(min>a[i][j]){
                min=a[i][j];
                l=i;
                p=j;
            }
        }
    }

    printf("The Minimum Value In An Array Is : %d\n",min);
    printf("The Index Of The Minimum Value Is (%d , %d) ",l,p);

    return 0;
}