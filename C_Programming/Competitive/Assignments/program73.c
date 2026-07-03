/*
    Accept N numbers from user and return the difference largest and smallest number

    Input :     N : 6
                Elements : 85   66   3   66  93  88  

    Output : 90     (93-3)

*/

#include<stdio.h>
#include<stdlib.h>

int Maximum(int Arr[], int iSize)
{
    int iCnt = 0, iMin = 0, iMax = 0, iDiff = 0;

    iMin = Arr[0], iMax = Arr[0];

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] < iMin)
        {
            iMin = Arr[iCnt];
        } 
        else if(Arr[iCnt] > iMax)
        {
            iMax = Arr[iCnt];
        }
    }

    iDiff = iMax - iMin;
    return iDiff;
}

int main()
{
    int iLength = 0, iCnt = 0, iRet = 0;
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

    iRet = Maximum(p, iLength);

    printf("The difference between largest and smallest number is : %d",iRet);

    free(p);

    return 0;
}