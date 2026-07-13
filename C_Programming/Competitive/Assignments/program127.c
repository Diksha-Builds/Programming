/*
    Accept a string from user and it into uppercase

    Input : "Marvellous Multi OS"

    Output : "MARVELLOUS MULTI OS"

*/

#include<stdio.h>

void Struprx(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            printf("%c",(*str - 32));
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

    Struprx(Arr);

    return 0;
}