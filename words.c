#include <stdio.h>
#include<string.h>
int isvowel(char *s)
{
    int l=strlen(s)-1;
    if((s[0]=='a'||s[0]=='e'||s[0]=='i'||s[0]=='o'||s[0]=='u')&&(s[l]=='a'||s[l]=='e'||s[l]=='i'||s[l]=='o'||s[l]=='u'))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
int main()
{
    char str[100];
    fgets(str,100,stdin);
    if(str[strlen(str)-1]=='\n')
    {
        str[strlen(str)-1]='\0';
    }
    char *p;
    int found=1;
    for(p=str;p=strtok(p," ");p=NULL)
    {
        if(isvowel(p))
        {
            printf("%s ",p);
            found=0;
        }
    }
    if(found)
    {
        printf("not found");
    }
}
