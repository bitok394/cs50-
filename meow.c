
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

   void meow(int n) 
   {
       for (int i = 1; i < n; i++)
        {
            printf("Meow\n");
        }   
   }

    int main (void) 
    {
        
        meow(4);

    }