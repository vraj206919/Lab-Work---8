#include <stdio.h>

int main()
{

    int array[3][3];

    printf("Enter Your First Element: \n ");
    scanf("%d",&array[0][0]);

     printf("Enter Your Second Element: \n ");
    scanf("%d",&array[0][1]);

     printf("Enter Your Third Element: \n ");
    scanf("%d",&array[0][2]);

     printf("Enter Your Fourth Element: \n ");
    scanf("%d",&array[1][0]);

     printf("Enter Your Fifth Element: \n ");
    scanf("%d",&array[1][1]);

     printf("Enter Your Sixth Element: \n ");
    scanf("%d",&array[1][2]);

     printf("Enter Your Seventh Element: \n  ");
    scanf("%d",&array[2][0]);

     printf("Enter Your Eighth Element: \n");
    scanf("%d",&array[2][1]);

     printf("Enter Your Nineth Element: \n  ");
    scanf("%d",&array[2][2]);


    for (int  i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d ",array[i][j]);
        }

        printf("\n");
        
    }
    


    return 0;
}