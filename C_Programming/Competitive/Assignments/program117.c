/*
    Accept a character from user. If the character is small, display its corresponding capital letter 
    and if it is capital, display its corresponding small letter. In other cases, display as it is.

    Input : Q           Output : q

    Input : m           Output : M

    Input : 4           Output : 4

    Input : %           Output : %

*/

#include<stdio.h>

void Display(char ch)
{
    if(ch >= 'A' && ch <= 'Z')
    {
        printf("%c\t",(ch + 32));
    }
    else if(ch >= 'a' && ch <= 'z')
    {
        printf("%c\t",(ch - 32));
    }
    else
    {
        printf("%c\t",ch);
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter character : \n");
    scanf("%c",&cValue);

    Display(cValue);
    
    return 0;
}