/* Program To Generate Random Numbers From 0 To 6 And Stored In Array And Then Display It */
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main(){

    srand(time(NULL));

    int n,m;
    printf("Enter The Row : ");
    scanf("%d",&n);
    printf("Enter The Column : ");
    scanf("%d",&m);

    int a[n][n];
    for(int j=0;j<=n-1;j++){
        for(int i=0;i<=m-1;i++){
        a[j][i]=rand() % 7;
    }
    }

    for(int j=0;j<=n-1;j++){
        for(int i=0;i<=m-1;i++){
       printf(" %d",a[j][i]);
    }
    printf("\n");
    }
    
   

    return 0;
}