#include <stdio.h>
#include <string.h>

int main()
{
    int n, q, count;
    char str[100][21], query[21];

    scanf("%d", &n);

    for(int i = 0; i < n; i++)
        scanf("%s", str[i]);

    scanf("%d", &q);

    for(int i = 0; i < q; i++)
    {
        scanf("%s", query);
        count = 0;

        for(int j = 0; j < n; j++)
        {
            if(strcmp(str[j], query) == 0)
                count++;
        }

        printf("%d\n", count);
    }

    return 0;
}