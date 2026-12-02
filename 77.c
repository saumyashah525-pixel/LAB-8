#include <stdio.h>
#include <string.h>
int main()
{
    char str1[100],str2[100];
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);
    printf("Length of first string = %d\n",strlen(str1));
    strcpy(str2,str1);
    printf("Copied string = %s\n",str2);
    strcat(str1,str2);
    printf("Concatenated string = %s\n",str1);
    if(strcmp(str1,str2)==0)
        printf("Strings are Equal\n");
    else
        printf("Strings are Not Equal\n");
    strrev(str2);
    printf("Reversed string = %s\n",str2);
}