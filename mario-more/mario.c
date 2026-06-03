#include <cs50.h>
#include <stdio.h>

int main()
{
    // get height
    int x = get_int("Height: ");

    // infinite loop
    while (true)
    {
        // conditional statements to check for height
        if (x <= 0)
        {
            printf("Height cannot be negative or zero.\n");
            x = get_int("Height: ");
        }
        else
        {
            // for loop to print the pyramid
            for (int i = 0; i < x; i++)
            {
                // print space characters to make the pyramid aligned
                for (int k = 0; k < x - i - 1; k++)
                {
                    printf(" ");
                }

                // print # characters to make half pyramid
                for (int j = 0; j <= i; j++)
                {
                    printf("#");
                }

                // print 2 empty characters
                for (int h = 0; h < 2; h++)
                {
                    printf(" ");
                }

                // print # character to make remaining half of the pyramid
                for (int l = 0; l <= i; l++)
                {
                    printf("#");
                }

                // go to next line after every iteration
                printf("\n");
            }
            // stop the program after the pyramid is printed
            break;
        }
    }
}
