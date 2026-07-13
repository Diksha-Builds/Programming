/*
    Accept a string from user and return difference between frequency of small characters and frequency of capital characters

    Input : "MarvellouS"

    Output : 6  (8 - 2)

*/

#include<stdio.h>

int Difference(char *str)
{
    int iSmall = 0, iCap = 0, iDiff = 0;

    while (*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            iSmall++;
        }
        else if(*str >= 'A' && *str <= 'Z')
        {
            iCap++;
        }
        
        str++;
    }

    iDiff = iSmall - iCap;
    
    return iDiff;
}

int main()
{
    char Arr[20];
    int iRet = 0;

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    iRet = Difference(Arr);

    printf("The difference between frequency of capital and small characters is : %d\n",iRet);

    return 0;
}