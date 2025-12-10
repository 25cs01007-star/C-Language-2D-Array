/* Program To Display The Marks Of Physics, Chemistry And Mathematics Of The Students */
#include<stdio.h>
int main(){

    int s;
    printf("Enter The Number Of Students : ");
    scanf("%d",&s);

    int a[s][3];

    for(int i=0;i<=s-1;i++){
        for(int j=0;j<=2;j++){
            if(j==0){
                printf("Enter Physics Marks : ");
            }
            else if(j==1){
                printf("Enter Chemistry Marks : ");
            }
            else if(j==2){
                printf("Enter Mathematics Marks : ");
            }
            scanf("%d",&a[i][j]);
        }
    }

    for(int i=0;i<=s-1;i++){
        for(int j=0;j<=2;j++){
            printf(" %d",a[i][j]);
        }
        printf("\n");
    }

    return 0;
}