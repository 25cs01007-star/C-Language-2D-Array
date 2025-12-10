/* The area of a triangle can be computed by the sine law when 2 sides of the triangle and the angle between them are known. 
 Area = (1 / 2 ) ab sin ( angle )   */
 #include<stdio.h>
 #include<math.h>
 int main(){

    int n;
    printf("Enter Total Number Of Plots : ");
    scanf("%d",&n);
    int m=3;
    float a[n][m];  

    printf("Enter The Elements : \n");

    for(int i=0;i<=n-1;i++){
        for(int j=0;j<=m-1;j++){
            scanf("%f",&a[i][j]);
        }
    }  // here a[i][0] represents one side of triangle,a[i][1] represents second side and a[i][2] represents the area between two sides in radian.

    float b[n];

    for(int i=0;i<=n-1;i++){
        b[i]=0.5*a[i][0]*a[i][1]*sin(a[i][2]);
    }

    for(int i=0;i<=n-1;i++){
    printf("%.4f  ",b[i]);
    }

    float max=b[0];

    for(int i=1;i<=n-1;i++){
        if(max<b[i]){
            max=b[i];
        }
    }

    printf("\nThe Maximum Area Is : %f ",max);

    return 0;
 }