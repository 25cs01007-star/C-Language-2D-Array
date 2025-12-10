/* Program To Fill The Numbers From 1 to n^2 In Spiral Order Where n Is The Row/column Of Square Matrix */
#include<stdio.h>
int main(){

    int n;
    printf("Enter The Row/Column Of Matrix : ");
    scanf("%d",&n);

    int a[n][n];

     int minr=0;
     int maxr=n-1;
     int minc=0;
     int maxc=n-1;
     int tne=n*n;
     int count=0;

     while(count<tne){
        for(int i=minc;i<=maxc && count<tne;i++){
            a[minr][i]=count+1;
            count++;
        }
        minr++;
        for(int i=minr;i<=maxr && count<tne;i++){
            a[i][maxc]=count+1;
            count++;
        }
        maxc--;
        for(int i=maxc;i>=minc && count<tne;i--){
            a[maxr][i]=count+1;
            count++;
        }
        maxr--;
        for(int i=maxr;i>=minr && count<tne;i--){
            a[i][minc]=count+1;
            count++;
        }
        minc++;
     }

     for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-1;j++){
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    return 0;
}