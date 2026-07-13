/*
    Accept a string from user and toggle the case

    Input : "Marvellous Multi OS"

    Output : "mARVELLOUS mULTI os"

*/

#include<stdio.h>

void Strtogglex(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            printf("%c",(*str - 32));
        }
        else if(*str >= 'A' && *str <= 'Z')
        {
            printf("%c",(*str + 32));
        }
        *str++;
    }
}

int main()
{
    char Arr[20];
    

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    Strtogglex(Arr);

    return 0;
}