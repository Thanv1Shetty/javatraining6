#include<stdio.h>
int main()
{
        int num=10;
        int *ptr;
        ptr=&num;
        printf("Value of num:%d\n",num);
        printf("Value stored at the pointer:%d\n" ,*ptr);
        printf("Address of the variable num:%d ",ptr);
        
}