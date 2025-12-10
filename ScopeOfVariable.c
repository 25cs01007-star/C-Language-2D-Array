 #include<stdio.h> 
void userFunction(); 
int main(){ 
    int number = 10; 
    printf("Number in main: %d\n",number); 
    userFunction(); 
    printf("Number in main: %d\n",number); 
    return 0; 
} 
void userFunction(){ 
    int number = 130; 
    printf("Number in userFunction: %d\n",number); 
    number = number/2;  
    printf("Number in userFunction: %d\n",number);    
}