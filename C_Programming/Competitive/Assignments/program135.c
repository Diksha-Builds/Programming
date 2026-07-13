/*
    Accept one string from user and reverse that string in place

    Input : "abcd"

    Ouput : "dcba"

    Input : "abba"

    Output : "abba"

*/ 

#include<stdio.h>

void StrRevX(char *str)
{
    char  temp = '\0', *end = '\0';
    char *start = str;

    while (start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }

    printf("Modified string is : %s",*str);
  
}    

int main()
{
    char Arr[20];
    char cValue;

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    StrRevX(Arr);

    return 0;
}