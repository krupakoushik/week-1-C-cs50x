#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // input name
    string name = get_string("TELL ME YOUR NAME!!!? => ");
    printf("hello, %s\n", name);
}
