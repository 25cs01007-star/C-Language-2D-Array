/* Program To Roll The Two Dice Number Of time And Then Observe The Occurence Of Each NUmber */
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int roll(int n){
    int l,m;
    for(int i=0;i<=n-1;i++){
        l=rand()%7;
        m=rand()%7;
    }
    return l+m;
}
int main(){

    srand(time(NULL));

    int a[6][6];
    int n;
    printf("Enter Number Of Rolls : ");
    scanf("%d",&n);
    int b[11];
    int k=2,in=0;

   for(int i=0;i<=5;i++){
       for(int j=0;j<=5;j++){
        a[i][j]=roll(n);
       }
   }

   for(int i=0;i<=11;i++){
    b[i]=0;
   }

   for(int i=0;i<=5;i++){
    for(int j=0;j<=5;j++){
        if(a[i][j]==2) b[0]++;
        if(a[i][j]==3) b[1]++;
        if(a[i][j]==4) b[2]++;
        if(a[i][j]==5) b[3]++;
        if(a[i][j]==6) b[4]++;
        if(a[i][j]==7) b[5]++;
        if(a[i][j]==8) b[6]++;
        if(a[i][j]==9) b[7]++;
        if(a[i][j]==10) b[8]++;
        if(a[i][j]==11) b[9]++;
        if(a[i][j]==12) b[10]++;
        }
    }

   for(int i=0;i<=5;i++){
       for(int j=0;j<=5;j++){
       printf(" %d",a[i][j]);
       }
       printf("\n");
   }

   printf("The Number Of Repetition of 2,3,4,......12 Is : ");
   for(int i=0;i<=11;i++){
    printf(" %d",b[i]);
   }
   
    return 0;
}