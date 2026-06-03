#include <cs50.h>
#include <stdio.h>

int main()
{
    // initiate variables
    int change = get_int("Change owed: ");
    int coins = 0;

    // INFINITE LOOP IT CAN BE SIMPLIFIED BUT I WONT!!!!!!
    while (true)
    {
        // check for the change value to be not negative
        if (change < 0)
        {
            printf("FOOLISH HUMAN, value cannot be negative\n");
            change = get_int("change owed: ");
        }
        else
        {
            while (true)
            {
                // conditionals to calculate the amount of coins needed
                if (change >= 25)
                {
                    change -= 25;
                    coins++;
                }
                else if (change >= 10)
                {
                    change -= 10;
                    coins++;
                }
                else if (change >= 5)
                {
                    change -= 5;
                    coins++;
                }
                else if (change >= 1)
                {
                    change -= 1;
                    coins++;
                }
                else if (change == 0)
                {
                    // print the number of coins required if the change is 0
                    printf("%d\n", coins);
                    break;
                }
            }
            // break the loop yaaaaaaaaaaay
            break;
        }
    }
}
