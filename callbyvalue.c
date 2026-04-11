#include<stdio.h>
void swap(int *a,int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main()
{
    int x=5,y=10;
    printf("The value before swap:%d\t and %d\n",x,y);
    swap(&x,&y);
    printf("after the swap %d\t and %d",x,y);
}