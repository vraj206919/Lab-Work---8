
#include <stdio.h>


int main(){

    int array [4][4];


    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4; j++){
            printf("Enter your number:\n");

            scanf("%d",&array[i][j]);
        }
    }

    for(int i = 0; i < 4; i++){

        for(int j = 0; j < 4; j++){

            printf("%d ",array[i][j]);
        }

        printf("\n");  
    }

    return 0;
}