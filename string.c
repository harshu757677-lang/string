#include<stdio.h>
#include<string.h>
int main()
{
    char name[4];
    printf("Enter the name: ");
    scanf("%19s", name); // no & need
    printf("hello %s", name[4]);
    return 0;
}