#include <stdio.h>
#include<limits.h>
#include<stdlib.h> /*____for abslute function____*/
int main()
{
    int n;
    scanf("%d",&n);
    int max = INT_MAX;
    for (int i = 1; i <= n; i++)
    {
        int x;
        scanf("%d",&x);
        
/*------- -x to x -------*/

        x=abs(x);

/*------- -x to x -------*/
        // if (x<0)
        // {
        //     x = x * -1;
        // }

        if (x < max)
        {
            max = x;
        }
    }
    printf("%d",max);
    return 0;
}

