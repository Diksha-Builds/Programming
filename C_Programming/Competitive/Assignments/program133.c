/*
    Accept one string from user and accept one character. Return index of first occurrence of that character
    
    Input : "Marvellous Multi OS"
             M

    Ouput : 0

    Input : "Marvellous Multi OS"
             W

    Output : -1

    Input : "Marvellous Multi OS"
             e

    Output : 4         

*/ 

#include<stdio.h>

int FirstChar(char *str, char ch)
{
    int iIndex = 0;

    while (*str != '\0')
    {
        if(*str == ch)
        {
            return iIndex;
        }
        *str++;
        iIndex++;
    }
     
    return -1 ;
}

int main()
{
    char Arr[20];
    char cValue;
    int iRet = 0;

    printf("Enter string : \n");
    scanf("%[^'\n']s",Arr);

    printf("Enter character : \n");
    scanf(" %c",&cValue);

    iRet = FirstChar(Arr, cValue);

    printf("Character location is : %d\n",iRet);

    return 0;
}