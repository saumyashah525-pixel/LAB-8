#include <stdio.h>

int main()
{
    char str[100];
    int i,chars=0,words=1;

    printf("Enter a string: ");
    gets(str);

    for(i=0;str[i]!='\0';i++)
    {
        chars++;

        if(str[i]==' ')
            words++;
    }

    printf("Total characters = %d\n",chars);
    printf("Total words = %d\n",words);
}