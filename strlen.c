#include<stdio.h>
#include<string.h>
int main()
{
    char c[100];
    int len;
    printf("Enter your name : ");
    scanf("%s", c);
     len = strlen(c);
    for(int i=len-1; i>=0; i--)
    {
        printf("%c",c[i]);
    }
    return 0;
}