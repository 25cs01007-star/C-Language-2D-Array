/* Printing The 2D Array Using Pointers */
#include<stdio.h>

void print(int n,int m,int *p){
   for(int i=0;i<=n-1;i++){
      for(int j=0;j<=m-1;j++){
        printf(" %d",*((p+i*m)+j));
      }
      printf("\n");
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

    printf("Enter Elements :\n");
    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            scanf("%d",&a[i][j]);
        }
    }

    print(n,m,&a[0][0]);

    return 0;
}