// Write a C program to check whether a given number is palindrome or not

#include <stdio.h>

int main()
{
    int n, temp, rev=0, rem;

    printf ("Enter a Number: ");
    scanf ("%d", &n);

    temp=n;

    while (n != 0)
    {
        rem = n % 10;
        rev = rev * 10 + rem;
        n = n / 10;
    }

    if (temp == rev)
    {
        printf ("Palindrome_Number");
    }
    else
    {
        printf ("Not_A_Palindrome_Number");
    }
    return 0;
}