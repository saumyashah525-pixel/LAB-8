#include <stdio.h>

void toUpper(char str[])
{
    int i;
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]>='a' && str[i]<='z')
            str[i]=str[i]-32;
    }
}
int main()
{
    char str[100];

    printf("Enter a lower case string: ");
    gets(str);
    toUpper(str);
    printf("Upper case string = %s",str);
}