/*
    Accept one string from user and accept one character. Return frequency of that character
    
    Input : "Marvellous Multi OS"
             M

    Ouput : 2

    Input : "Marvellous Multi OS"
             W

    Output : 0

*/ 

#include<stdio.h>

int CountChar(char *str, char ch)
{
    int iCount = 0;

    while (*str != '\0')
    {
        if(*str == ch)
        {
            iCount++;
        }
        *str++;
    }

    return iCount;
    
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

    iRet = CountChar(Arr, cValue);

    printf("Frequency of the character is : %d\n",iRet);

    return 0;
}