/* Program To Swap The Square Matrix Without Storiong It To The Another Matrix Using The Swap Function */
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
        for(int j=0;j<=i;j++){
            int temp=a[i][j];
            a[i][j]=a[j][i];
            a[j][i]=temp;
        }
    }

    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-1;j++){
           printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    return 0;
}