/* Find The Row With The Maximum Number Of 1's In The Given matrix Containing Only 1 And 0 */
#include<stdio.h>
int main(){

    int r,c;
    printf("Enter The Row Of The Matrix : ");
    scanf("%d",&r);
    printf("Enter The Column Of The Matrix : ");
    scanf("%d",&c);

    int a[r][c];
    int b[r];

    for(int i=0;i<=r-1;i++){
        for(int j=0;j<=c-1;j++){
            printf("The Element In The Coordinate (%d , %d) Is : ",i,j);
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=0;i<=r-1;i++){
        int count=0;
        for(int j=0;j<=c-1;j++){
           if(a[i][j]==1){
            count++;
           }
        }
        b[i]=count;
    }

    int t=b[0];
    int nor=0;

    for(int i=1;i<=r-1;i++){
        if(t<b[i]){
            t=b[i];
            nor=i;
        }
    }

    printf("The Number Of Row Containing Maximum 1's Is : %d\n",nor+1);
    printf("The Number Of Ocurrence Of 1 Is : %d\n",t);

    return 0;
}