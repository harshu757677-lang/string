#include<stdio.h>
void fun()
{
    int a= 5;
    printf("a in fun = %d\n", a);
}
int main ()
{
    int a=100;
    fun();
    printf("a in main = %d\n", a); // stil a =100
    return 0;
}