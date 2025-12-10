 #include<stdio.h> 
int num_global = 13; /* global variable */ 
void userFunction(); 
int main(){ 
    int number = 10; 
    printf("Number in main: %d\n",number); 
    printf("Global variable in main: %d\n",num_global); 
    userFunction(); 
    return 0; 
} 
void userFunction(){ 
    int number = 130; 
    int num_global = 111; 
    printf("Number in userFunction: %d\n",number); 
    printf("Global variable in userFunction: %d\n",num_global); 
}