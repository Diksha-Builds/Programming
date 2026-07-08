/*
    A program which displays ASCII table. Table contains Symbol, Decimal, Hexadecimal and Octal representation of every member from 0 to 255

*/

#include<stdio.h>

void DisplayASCII()
{
    int iCnt = 0;

    for(iCnt = 0; iCnt <= 255; iCnt++)
    {
        printf("Decimal : %d\t",iCnt);
        printf("Hexadecimal : %X\t",iCnt);
        printf("Octal : %o\t",iCnt);
        printf("Character : %c\t", iCnt);
        printf("\n");
    }
}

int main()
{
    DisplayASCII();

    return 0;
}