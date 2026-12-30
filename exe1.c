#include<stdio.h>
void show()
{
    int x= 10;
    printf("Inside show: x = %d\n",x); // local to show()
}
int main()
{
    show();
   // printf("%d",x); //ERROR: 'x' is not visible in main
    return 0;
}
