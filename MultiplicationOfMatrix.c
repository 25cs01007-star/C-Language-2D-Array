/* Program To Multiply The Matrices */
#include<stdio.h>
int main(){

    int r1,r2,c1,c2;
    printf("Enter The Row Of First Matrix : ");
    scanf("%d",&r1);
    printf("Enter The Column Of First Matrix : ");
    scanf("%d",&c1);
    printf("Enter The Row Of Second Matrix : ");
    scanf("%d",&r2);
    printf("Enter The Column Of Second Matrix : ");
    scanf("%d",&c2);

    int a[r1][c1];
    int b[r2][c2];
    int c[r1][c2];

    if(c1==r2){

        printf("Enter The Matrix 1 There :\n");
        for(int i=0;i<=r1-1;i++){
            for(int j=0;j<=c1-1;j++){
                scanf("%d",&a[i][j]);
            }
        }

        printf("\n");

        printf("Enter The Matrix 2 There :\n");
        for(int i=0;i<=r2-1;i++){
            for(int j=0;j<=c2-1;j++){
                scanf("%d",&b[i][j]);
            }
        }

        for(int i=0;i<=r1-1;i++){
            for(int j=0;j<=c2-1;j++){
                int sum=0;
                for(int k=0;k<=c1-1;k++){
                sum+=a[i][k]*b[k][j];
                c[i][j]=sum;
                }
            }
        }

        printf("\n");

        printf("The Multiplication Of Matrix Is :\n");
        for(int i=0;i<=r1-1;i++){
            for(int j=0;j<=c2-1;j++){
                printf(" %d",c[i][j]);
            }
            printf("\n");
        }

    }
    else{
        printf("Muliplication Of The Matrices Is Not Possible ");
    }

    return 0;
}