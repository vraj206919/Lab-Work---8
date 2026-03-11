
#include <stdio.h>

int main()
{

    int array[3][3] = { {91, 92, 93},
                        {94, 95, 96} ,
                        {97, 98, 99} };

    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d ", array[i][j]);
        }

        printf("\n");
    }

    return 0;
}