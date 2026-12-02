#include <stdio.h>
void strCopy(char str1[],char str2[])
{
    int i;
    for(i=0;str1[i]!='\0';i++)
        str2[i]=str1[i];
    str2[i]='\0';
}
int main()
{
    char str1[100],str2[100];
    printf("Enter a string: ");
    gets(str1);
    strCopy(str1,str2);
    printf("Copied string = %s",str2);
}