/* Program To Store 10 At Every Index Of 2D Matrix With 5 Rows And 5 Columns */
#include<stdio.h>
int main(){

    int x=10;
    int a[5][5];

    for(int i=0;i<=4;i++){
        for(int j=0;j<=4;j++){
            a[i][j]=x;
        }
    }

    for(int i=0;i<=4;i++){
        for(int j=0;j<=4;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    return 0;
}