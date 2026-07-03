/*
    Accept N numbers from user and display summation of digits of each number

    Input :     N : 6
                Elements : 8225   665   3   76  953  858  

    Output : 17   17    3   13  17  21 

*/

#include<stdio.h>
#include<stdlib.h>

void DigitsSum(int Arr[], int iSize)
{
    int iCnt = 0, iDigit = 0, iSum = 0, iNo = 0;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        iSum = 0;

        for(iNo = Arr[iCnt]; iNo > 0; iNo = iNo / 10)
        {
            iDigit = iNo % 10;

            iSum = iSum + iDigit;
        }

        printf("%d\t",iSum);
    }
}

int main()
{
    int iLength = 0, iCnt = 0;
    int *p = NULL;

    printf("Enter number of elements : \n");
    scanf("%d",&iLength);

    p = (int *)malloc(iLength * sizeof(int));

    if(p == NULL)
    {
        printf("Unable to allocate memory");
        return -1;
    }

    printf("Enter %d elements : \n",iLength);

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        printf("Enter element %d : ",iCnt+1);
        scanf("%d",&p[iCnt]);
    }

    DigitsSum(p, iLength);

    free(p);

    return 0;
}