#include <stdio.h>
#include <string.h>
int main() {
    int T;
    scanf("%d", &T);
    for (int t = 0; t < T; t++) 
	{
        int N, K;
        scanf("%d %d", &N, &K);
        char sequence[300000] = "";
        char temp[12]; 

        for (int i = 1; i <= N; i++) 
		{
            sprintf(temp, "%d", i);   
            strcat(sequence, temp);
        }
        printf("%c\n", sequence[K - 1]); 
    }

    return 0;
}

