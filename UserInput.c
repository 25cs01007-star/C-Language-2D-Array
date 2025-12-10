/* Taking The Input Of The 2D Array From The User And Then Print It */
#include<stdio.h>
int main(){

    int r,c;
    printf("Enter The Number Of Row : ");
    scanf("%d",&r);
    printf("Enter The Number Of Column : ");
    scanf("%d",&c);

    int arr[r][c];

    for(int i=0;i<=r-1;i++){
        for(int j=0;j<=c-1;j++){
            printf("Enter The Element Of Coordinate (%d , %d) : ",i,j);
            scanf("%d",&arr[i][j]);
        }
    }

    for(int i=0;i<=1;i++){
        for(int j=0;j<=1;j++){
            printf("%d ",arr[i][j]);
        }
        printf("\n");
    }


    return 0;
}