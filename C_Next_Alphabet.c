#include <stdio.h>
int main()
{
    char ch;
    scanf("%c",&ch);
    if (ch == 122)
    {
        printf("a");
        return 0;
    }
    printf("%c",ch+1);
    return 0;
}