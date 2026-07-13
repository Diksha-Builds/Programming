/*
    Accept a string from user and it into lowercase

    Input : "Marvellous Multi OS"

    Output : "marvellous multi os"

*/

#include<stdio.h>

void Strlwrx(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'A' && *str <= 'Z')
        {
            printf("%c",(*str + 32));
        }
        else
        {
            printf("%c",*str);
        }
        *str++;
    }
}

int main()
{
    char Arr[20];
    

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    Strlwrx(Arr);

    return 0;
}