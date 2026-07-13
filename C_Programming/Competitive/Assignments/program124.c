/*
    Accept a string from user and check whether it contains vowels in it or not

    Input : "marvellous"            Output : TRUE

    Input : "Demo"                  Output : TRUE

    Input : "xyz"                   Output : FALSE

*/

#include<stdio.h>

#define TRUE 1
#define FALSE 0

typedef int BOOL;

BOOL ChkVowel(char *str)
{
    while (*str != '\0')
    {
        if(*str == 'A' || *str == 'a' ||
           *str == 'E' || *str == 'e' ||
           *str == 'I' || *str == 'i' ||
           *str == 'O' || *str == 'o' ||
           *str == 'U' || *str == 'u')
        {
            return TRUE;
        }
        str++;
    }
    
    return FALSE;
}

int main()
{
    char Arr[20];
    BOOL bRet = FALSE;

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    bRet = ChkVowel(Arr);

    if(bRet == TRUE)
    {
        printf("TRUE");
    }
    else
    {
        printf("FALSE");
    }

    return 0;
}