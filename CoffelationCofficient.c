/* Program To Compute The Correlation Cofficient */
#include<stdio.h>
#include<math.h>
int main(){

    int n;
    printf("Enter The No. Of Data Points : ");
    scanf("%d",&n);

    float a[n][2];

    printf("Enter The Points (x,y) : \n");
    for(int i=0;i<n;i++){
        for(int j=0;j<=1;j++){
            scanf("%f",&a[i][j]);
        }
    }

    float s1=0,s2=0,s3=0,s4=0,s5=0;

    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=0;j++){
            s1+=a[i][j]*a[i][j+1];
        }
    }

    for(int i=0;i<=n-1;i++){
            s2+=a[i][0];
    }

    for(int i=0;i<=n-1;i++){
            s3+=a[i][1];
    }

    for(int i=0;i<=n-1;i++){
            s4+=pow(a[i][0],2);
    }

    for(int i=0;i<=n-1;i++){
            s5+=pow(a[i][1],2);
    }

    float num=(s1-(s2*s3));
    float den=sqrt(((n*s4)-pow(s2,2))*((n*s5)-pow(s3,2)));

    float ans=num/den;

    printf("The Correlation Cofficient r Is : %f",ans);

   
    return 0;
}