#include <stdio.h>
void reverseString(char str[])
{
    int i,j;
    char temp;
    for(i=0;str[i]!='\0';i++);
    for(j=0,i=i-1;j<i;j++,i--)
    {
        temp=str[j];
        str[j]=str[i];
        str[i]=temp;
    }
}
int main()
{
    char str[100];
    printf("Enter a string: ");
    gets(str);
    reverseString(str);
    printf("Reversed string = %s",str);
}