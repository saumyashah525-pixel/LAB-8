#include <stdio.h>
int strCompare(char str1[],char str2[])
{
    int i;
    for(i=0;str1[i]!='\0' || str2[i]!='\0';i++)
    {
        if(str1[i]!=str2[i])
            return 0;
    }
    return 1;
}
int main()
{
    char str1[100],str2[100];
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);
    if(strCompare(str1,str2))
        printf("Strings are Equal");
    else
        printf("Strings are Not Equal");
}