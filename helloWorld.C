#include<stdio.h>

int main() {
    char name[100];  
    printf("Hello World\n");
    
    printf("Enter your Name!\n");
    scanf("%99s", name);  
    
    printf("Hello, %s\n", name);
    
    printf("Hello \"World\"\n");
    return 0;
}