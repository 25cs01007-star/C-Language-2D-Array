/* Function To Shift Left By Two Positions if Entered No Of Left Circular Rotation Is 1 */
#include<stdio.h>
void Circular_shift(int n,int m,int k,int a[n][m]){
    
    for(int i=0;i<=k;i++){
        for(int i=0;i<=n-1;i++){
        for(int j=0,k=m-1;k>j;j++,k--){
            int temp=a[i][j];
            a[i][j]=a[i][k];
            a[i][k]=temp;
        }
    }
    for(int i=0;i<=n-1;i++){
        for(int j=0,k=m-2;k>j;j++,k--){
            int temp=a[i][j];
            a[i][j]=a[i][k];
            a[i][k]=temp;
        }
    }
}
    return;
}
int main(){

    int n,m;
    printf("Enter The Rows Of The Matrices : ");
    scanf("%d",&n);
    printf("Enter The Columns Of The Matrices : ");
    scanf("%d",&m);
    int k;
    printf("Enter No Of Left Circular Rotation : ");
    scanf("%d",&k);
    k=k%n;

    int a[n][m];

    printf("Enter The Elements : \n");

     for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            scanf("%d",&a[i][j]);
        }
    }
    
    Circular_shift(n,m,k,a);

    printf("\n");

     for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
           printf(" %d",a[i][j]);
        }
        printf("\n");
    }

    return 0;
}