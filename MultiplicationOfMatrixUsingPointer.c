/*  WAP to multiply two matrix using pointers */
#include<stdio.h>

void Multiplication(int n,int (*p1)[n],int (*p2)[n],int (*p3)[n]){

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            int sum=0;
            for(int k=0;k<n;k++){
                sum+=p1[i][k]*p2[k][j];
            }
            p3[i][j]=sum;
        }
    }

    return;
}

int main(){

    int n,m;
    printf("Enter Row/Column : ");
    scanf("%d",&n);;

    int a[n][n];
    int b[n][n];

    printf("Enter Array 1 :\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&a[i][j]);
        }
    }

    printf("Enter Array 2 :\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            scanf("%d",&b[i][j]);
        }
    }

    int mul[n][n];

    Multiplication(n,a,b,mul);

    printf("The Sum Of Matrixs Is :\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",mul[i][j]);
        }
        printf("\n");
    }

    return 0;
}