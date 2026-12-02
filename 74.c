#include <stdio.h>
void strcat1(char str1[],char str2[])
{
    int i,j;
    for(i=0;str1[i]!='\0';i++);
    for(j=0;str2[j]!='\0';j++,i++)
        str1[i]=str2[j];
    str1[i]='\0';
}
int main()
{
    char str1[100],str2[100];
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);
    strcat1(str1,str2);
    printf("Concatenated string = %s",str1);
}