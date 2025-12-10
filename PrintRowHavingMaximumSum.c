/* Program To print The Number Of Row Having The Maximum Sum In A Given Matrix */
#include<stdio.h>
int main(){

    int n,m;
    printf("Enter The Rows Of The Matrices : ");
    scanf("%d",&n);
    printf("Enter The Columns Of The Matrices : ");
    scanf("%d",&m);

    int a[n][m];
    int sum[n];

     for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            printf("Enter The Element Of Coordinate (%d , %d) : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=0;i<=n-1;i++){
        sum[i]=0;
        for(int j=0;j<=m-1;j++){
            sum[i]=sum[i]+a[i][j];
        }
    }

    int max=sum[0];
    int z=0;
    for(int i=0;i<=n-1;i++){
        if(max<sum[i]){
            max=sum[i];
            z=i;
        }
    }

    printf("The Number Of Row Is : %d \n",z+1);
    printf("The Maximum Sum Within The Row Is : %d\n",max);
    return 0;
}