// Write a C program to find the reverse of a number using a while loop

#include <stdio.h>
int main()
{
    int n, rev = 0, rem;

    printf ("Enter a Number: ");
    scanf ("%d", &n);

    while (n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    printf ("Reverse = %d", rev);

    return 0;
}