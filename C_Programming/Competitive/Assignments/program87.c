/*
    Accept number of rows and columns from user and display below pattern

    Input : iRow = 4       iCol = 4

    Output : A   B   C   D
             a   b   c   d
             A   B   C   D
             a   b   c   d   

*/

#include<stdio.h>

void Pattern(int iRow, int iCol)
{
    int i = 0, j =  0;
    char Ch = '\0', ch = '\0';

    for(i = 1; i <= iRow; i++)
    {
        for(j = 1, Ch = 'A', ch = 'a'; j <= iCol; j++, Ch++, ch++)
        {
            if((i % 2) == 0)
            {
                printf("%c\t",ch);
            }
            else
            {
                printf("%c\t",Ch);
            }
        }
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows : \n");
    scanf("%d",&iValue1);

    printf("Enter number of columns : \n");
    scanf("%d",&iValue2);

    Pattern(iValue1, iValue2);

    return 0;
}