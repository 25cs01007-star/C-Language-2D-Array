/* Program To Build The Harmonic Matrix */
#include<stdio.h>
int main(){

    int n;
    printf("Enter Row/Column : ");
    scanf("%d",&n);

    int a[n][n];

    for(int i=0;i<=n-1;i++){
        a[0][i]=1;
    }

    for(int i=0;i<=n-1;i++){
        a[i][0]=i+1;
    }

    for(int i=1;i<=n-1;i++){
        for(int j=1;j<=n-1;j++){
            if(a[i][j-1]%(i+1)==0){
                a[i][j]=(a[i][j-1]+1);
            }
            else{
                a[i][j]=1;
            }
        }
    }

    printf("The Harmonic Matrix Is :\n");
    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-1;j++){
            printf(" %d",a[i][j]);
        }
        printf("\n");
    }
    return 0;
}