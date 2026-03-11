#include <stdio.h>

int main()
{

    int array[5] = {599, 699, 799, 899, 999};

    
    printf("\nArray Element:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", array[i]);
    }

    array[3] = 600;

    printf("\nUpdate value:\n");
    for (int i = 0; i < 4; i++)
    {
        printf("%d ", array[i]);
    }

    for (int i = 2; i < 2; i++)
    {
        array[i] = array[i + 1];
    }

    printf("\nDelete value:\n");
    for (int i = 0; i < 3; i++)
    {
        printf("%d ", array[i]);
    }

    return 0;
}