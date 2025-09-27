#include <stdio.h>

int main() {
    int number,i,j;
    
    printf("The Enter the number you want to print hashTag\n");
    scanf("%d",&number);
        
    for(i=1;i <= number; i++){
        for(j=1;j <= i; j++){
            printf("#");
        }
        printf("\n");
    }

    return 0;
}