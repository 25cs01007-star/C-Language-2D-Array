/* Program To Find The Distance Of Last Point From The First Point */
#include<stdio.h>
#include<math.h>
int main(){

    int n;
    printf("Enter The No. Of Data Points : ");
    scanf("%d",&n);
    int j=2;

    float b[n][j];

    printf("Enter The Points (x,y) : \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<=1;j++){
            scanf("%f",&b[i][j]);
        }
    }

   float totaldistance=0;

   for(int i=0;i<n-1;i++){
    totaldistance+=sqrt(pow(b[i+1][0]-b[i][0],2)+pow(b[i+1][1]-b[i][1],2));
   }

   printf("The Total Distance Is : %f",totaldistance);
   
    return 0;
}