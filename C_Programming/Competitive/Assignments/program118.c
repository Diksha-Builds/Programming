/*
    Accept a character from user. If the character is capital, display all the characters from input the character till Z
    and if the input character is small then print all the characters in reverse order till a.
    In other cases, return directly.

    Input : Q           Output : Q   R   S   T   U   V   W   X   Y   Z

    Input : m           Output : m   l   k   j   i   h   g   f   e   d   c   b   a

    Input : 8           Output : 

*/

#include<stdio.h>

void Display(char ch)
{
    int iCnt = 0;

    for(iCnt = 0; iCnt <= 255; iCnt++)
    {
        if(ch >= 'A' && ch <= 'Z')
        {
            printf("%c\t",ch);
            ch++;
        }
        else if(ch >= 'a' && ch <= 'z')
        {
            printf("%c\t",ch);
            ch--;
        }
        else
        {
            return;
        }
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