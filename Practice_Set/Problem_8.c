// Write A Program To Check If A Given Number Is Armstrong Number Or Not

//Armstrong Number : Number = (digit_1)^n + (digit_2)^n + ..... + (digit_n)^n ; [ n = number of digits ]  

#include <stdio.h>

int main ()
{
    int n, temp, rem, sum = 0;

    printf ("Enter a Number: ");
    scanf ("%d", &n);

    temp = n;

    while (n != 0)
    {
        rem = n % 10;
        sum = sum + rem*rem*rem;
        n = n/ 10;
    }

    if(temp == sum)
        printf("Armstrong_Number");
    else
        printf("Not_An_Armstrong_Number");

        return 0;
    
}
