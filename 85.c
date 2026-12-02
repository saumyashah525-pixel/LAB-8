#include <stdio.h>

int main()
{
    char str[100],oldch,newch;
    int i;

    printf("Enter a string: ");
    gets(str);

    printf("Enter character to replace: ");
    scanf("%c",&oldch);

    scanf("%c",&newch);

    printf("Enter new character: ");
    scanf("%c",&newch);

    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]==oldch)
            str[i]=newch;
    }

    printf("Modified string = %s",str);
}