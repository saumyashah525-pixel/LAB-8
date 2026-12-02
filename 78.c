#include <stdio.h>
int checkChar(char str[],char ch)
{
    int i;
    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]==ch)
            return 1;
    }
    return 0;
}
int main()
{
    char str[100],ch;
    printf("Enter a string: ");
    gets(str);
    printf("Enter a character: ");
    scanf("%c",&ch);
    if(checkChar(str,ch))
        printf("Character is Present");
    else
        printf("Character is Not Present");
}