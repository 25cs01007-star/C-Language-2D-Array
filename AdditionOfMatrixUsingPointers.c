/*  WAP to add two matrix using pointers */
#include<stdio.h>

void Addition(int n,int m,int (*p1)[m],int (*p2)[m],int (*p3)[m]){

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
           p3[i][j]=p1[i][j]+p2[i][j];
        }
    }

    return;
}

int main(){

    int n,m;
    printf("Enter Row : ");
    scanf("%d",&n);
    printf("Enter Column : ");
    scanf("%d",&m);

    int a[n][m];
    int b[n][m];

    printf("Enter Array 1 :\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&a[i][j]);
        }
    }

    printf("Enter Array 2 :\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            scanf("%d",&b[i][j]);
        }
    }

    int sum[n][m];

    Addition(n,m,a,b,sum);

    printf("The Sum Of Matrixs Is :\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            printf("%d ",sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}