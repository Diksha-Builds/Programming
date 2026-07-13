/*
    Accept a string from user and display it in reverse order

    Input : "MarvellouS"

    Output : "SuollevraM"
    
*/

#include<stdio.h>

void Reverse(char *str)
{
    char *start = NULL;

    start = str;

    while (*str != '\0')
    {
        str++;
    }
    
    str--;

    while(start <= str)
    {
        printf("Reversed string is : %c",*str);
        str--;
    }

    printf("\n");
}

int main()
{
    char Arr[20];
    

    printf("Enter String : \n");
    scanf("%[^'\n']s",Arr);

    Reverse(Arr);

    return 0;
}