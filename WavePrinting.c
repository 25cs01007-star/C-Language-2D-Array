/* Program To Print The Matrix Into Wave Form */
#include<stdio.h>
int main(){

    int r,c;
    printf("Enter The Row Of Matrix : ");
    scanf("%d",&r);
    printf("Enter The Column Of Matrix : ");
    scanf("%d",&c);

    int a[r][c];

    printf("Enter The Elements Of The Matrix :\n");
    for(int i=0;i<=r-1;i++){
        for(int j=0;j<=c-1;j++){
            scanf("%d",&a[i][j]);
        }
    }

    printf("\n");
    

for(int i=0;i<=r-1;i++){
    for(int j=0;j<=c-1;j++){
        if(i%2!=0){
            int l=0,m=c-1;
            while(l<=m){
               int temp=a[i][l];
               a[i][l]=a[i][m];
               a[i][m]=temp;
               l++;
               m--;
            }
        }
        break;
    }
}

for(int i=0;i<=r-1;i++){
    for(int j=0;j<=c-1;j++){
        printf(" %d",a[i][j]);
    }
    printf("\n");
}

    return 0;
}