#include<stdio.h>
#include<string.h>
int main()
{
    int x;
    char s1;
    char s[20] = "hello";
    printf("%zu\n", sizeof (x));
    printf("%zu\n", sizeof (s1));
    printf("%zu\n", strlen (s));
    printf("%zu\n", sizeof (s));
    return 0;

}