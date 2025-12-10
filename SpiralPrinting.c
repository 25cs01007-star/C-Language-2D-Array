/* Print The Spiral Printing Of Matrix */
#include<stdio.h>
int main(){

    int r,c;
    printf("Enter The Row Of Matrix : ");
    scanf("%d",&r);
    printf("Enter The Column Of Matrix : ");
    scanf("%d",&c);

    int a[r][c];

    printf("Enter The Elements Of Matrix :\n");
    for(int i=0;i<=r-1;i++){
        for(int j=0;j<=c-1;j++){
            scanf("%d",&a[i][j]);
        }
    }

     int minr=0;
     int maxr=r-1;
     int minc=0;
     int maxc=c-1;
     int tne=r*c;
     int count=0;

     while(count<tne){
        // print minr
        for(int i=minc;i<=maxc && count<tne;i++){
            printf("%d ",a[minr][i]);
            count++;
        }
        minr++;
        // print maxc
        for(int i=minr;i<=maxr && count<tne;i++){
            printf("%d ",a[i][maxc]);
            count++;
        }
        maxc--;
        // print maxr
        for(int i=maxc;i>=minc && count<tne;i--){
            printf("%d ",a[maxr][i]);
            count++;
        }
        maxr--;
        //print minc
        for(int i=maxr;i>=minr && count<tne;i--){
            printf("%d ",a[i][minc]);
            count++;
        }
        minc++;
     }

    return 0;
}