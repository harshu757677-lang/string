#include<stdio.h>
#include<string.h>
int main()
{
    char name[10];
    printf("Enter the name: ");
    scanf("%s", name); // no & need
    printf("hello %s", name);
    return 0;
}