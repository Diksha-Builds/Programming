/*
    Accept a string from user and count number of white spaces

    Input : "MarvellouS"  

    Ouput : 0

    Input : "MarvellouS Infosystems"

    Ouput : 1

    Input : "My Name is Diksha Dhage"

    Output : 4

*/

#include<stdio.h>

int CountWhite(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        *str++;
    }

    return iCount++;
}

int main()
{
    char Arr[20];
    int iRet = 0;
    

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    iRet = CountWhite(Arr);

    printf("Total number of white spaces are : %d\n",iRet);

    return 0;
}