/* Program To Add To Matrix Using An Extra Matrix */
/* It Is The Property Of Matrix Such That Row And Column Of The Added Matrices Are Equal And The Resultant Matrix Also Have Same Number Of Rows And Columns*/
#include<stdio.h>
int main(){

    int r,c;
    printf("Enter The Rows Of The Matrices : ");
    scanf("%d",&r);
    printf("Enter The Columns Of The Matrices : ");
    scanf("%d",&c);

    int a[r][c];
    int b[r][c];
    int d[r][c];

    printf("Fill The 1st Matrix \n");

    for(int i=0;i<=r-1;i++){
        for(int j=0;j<=c-1;j++){
            printf("Enter The Element Of Coordinate (%d , %d) : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    printf("Fill The 2nd Matrix \n");

    for(int i=0;i<=r-1;i++){
        for(int j=0;j<=c-1;j++){
            printf("Enter The Element Of Coordinate (%d , %d) : ",i,j);
            scanf("%d",&b[i][j]);
        }
    }


    for(int i=0;i<=r-1;i++){
        for(int j=0;j<=c-1;j++){
            d[i][j]=a[i][j]+b[i][j];
        }
    }

    printf("The Resultant Matrix Is : \n");
    
    for(int i=0;i<=r-1;i++){
        for(int j=0;j<=c-1;j++){
           printf(" %d",d[i][j]);
        }
        printf("\n");
    }

    return 0;
}