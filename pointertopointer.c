#include<stdio.h>
int main()
{
        int num=100;
        int *ptr=&num;
        int **dptr=&ptr;
        printf("Value of number : %d\n",**dptr);
}