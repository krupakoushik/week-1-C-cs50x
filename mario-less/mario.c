#include <cs50.h>
#include <stdio.h>

int main()
{
    // input height
    int x = get_int("Height: ");

    // infinite loop :)
    while (true)
    {
        if (x <= 0)
        {
            printf("Height cannot be negative or zero\n");
            x = get_int("Height: ");
        }
        else
        {
            // nested for loops for the pattern
            for (int i = 0; i < x; i++)
            {

                // prints space characters
                for (int k = 0; k < x - i - 1; k++)
                {
                    printf(" ");
                }

                // prints the pyramid!!!
                for (int j = 0; j <= i; j++)
                {
                    printf("#");
                }
                // breaks to next line after every iteration
                printf("\n");
            }
            break;
        }
    }
}
