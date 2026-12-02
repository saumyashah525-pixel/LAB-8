#include <stdio.h>
int strLength(char str[])
{
    int i;
    for(i=0;str[i]!='\0';i++);
    return i;
}
int main()
{
    char str[100];
    printf("Enter a string: ");
    gets(str);
    printf("Length of string = %d",strLength(str));
}