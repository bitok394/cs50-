
#include <stdio.h>

/*
int main(void)
{
    int i = 1;
    while (i <= 4)
    {
        printf("Meow\n");
        i++;
    }
}
    */

   void meow(void) 
   {
    printf("Meow\n");
   }

    int main (void) 
    {
        for (int i = 1; i < 4; i++) 
        {
            meow();
        }

    }