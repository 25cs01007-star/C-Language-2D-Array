/* Program To Find Whether The Matrix Is Skew-Matrix Or Not */
#include<stdio.h>

void skew_matrix(int n,int a[n][n],int b[n][n]){

    int l=0;

    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-1;j++){
            if(a[i][j]==(-b[i][j])){
            }
            else{
                l=1;
                break;
            }
        }
    }

    if(l==0){
        printf("The Matrix Is Skew-Matrix");
    }
    else{
        printf("The Matrix Is Not A Skew-Matrix");
    }

    return;
}
int main(){

    int n,m;
    printf("Enter Row/Column Of Matrix : ");
    scanf("%d",&n);

    int a[n][n];
    int b[n][n];

    printf("Enter The Elements :\n");
    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-1;j++){
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=n-1;j++){
            b[i][j]=a[j][i];
        }
    }

    skew_matrix(n,a,b);

    return 0;
}