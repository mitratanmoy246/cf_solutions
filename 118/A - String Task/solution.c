#include<stdio.h>
#include<string.h>
#include<ctype.h>
 
int main()
{
    char s[200];
    fgets(s,200,stdin);
 
    s[strcspn(s,"
")] = 0;
 
    for(int i = 0; s[i] != '\0'; i++)
    {
        char c = tolower(s[i]);
 
        if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u' || c=='y')
            continue;
 
        printf(".%c", c);
    }
}