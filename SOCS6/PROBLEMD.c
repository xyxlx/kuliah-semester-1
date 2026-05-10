#include <stdio.h>

int main() 
{
    int i,T;
    scanf("%d", &T);
    for ( i = 1; i <= T; i++) 
	{
        int a, b, c;
        scanf("%d %d %d", &a, &b, &c);

        if (a + b > c && a + c > b && b + c > a)
            printf("Case #%d: Yes\n", i);
        else
            printf("Case #%d: No\n", i);
    }

    return 0;
}

