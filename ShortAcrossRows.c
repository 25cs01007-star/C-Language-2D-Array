/* Program To Short The 2D Array Across Rows */
#include<stdio.h>
int main(){

    int row;
    printf("Enter The Row : ");
    scanf("%d",&row);
    int col;
    printf("Enter The Column : ");
    scanf("%d",&col);

    int a[row][col];

    for(int i=0;i<=row-1;i++){
        for(int j=0;j<=col-1;j++){
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=0;i<=row-1;i++){
        for(int j=0;j<=col-1;j++){
            for(int k=0;k<=col-1-j;k++){
                if(a[i][k]>a[i][k+1]){
                    int temp=a[i][k];
                    a[i][k]=a[i][k+1];
                    a[i][k+1]=temp;
                }
            }
        }
    }

    printf("\n");

    for(int i=0;i<=row-1;i++){
        for(int j=0;j<=col-1;j++){
            printf(" %d",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}