/* Program To Compute Display The Equation Of Line y=ax+b  */
#include<stdio.h>
#include<math.h>
int main(){

    int n;
    printf("Enter The No. Of Data Points : ");
    scanf("%d",&n);

    float b[n][2];

    printf("Enter The Points (x,y) : \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<=1;j++){
            scanf("%f",&b[i][j]);
        }
    }

    float s1=0,s2=0,s3=0,s4=0;

    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=0;j++){
            s1+=b[i][j]*b[i][j+1];
        }
    }

    for(int i=0;i<=n-1;i++){
            s2+=b[i][0];
    }

    for(int i=0;i<=n-1;i++){
            s3+=b[i][1];
    }

    for(int i=0;i<=n-1;i++){
            s4+=pow(b[i][0],2);
    }

    float bnum=((n*s1)-(s2*s3));
    float bden=((n*s4)-(pow(s2,2)));

    float b1=bnum/bden;

    float a=(s3-(b1*s2));

    printf("The Equation Of Line Is : y=%.2f+%.2fx ",a,b1);
   
    return 0;
}