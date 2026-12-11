#include <stdio.h>

int main()
{
    int h, m, s;
    char period[3];

    scanf("%2d:%2d:%2d%2s", &h, &m, &s, period);

    if(period[0] == 'A')
    {
        if(h == 12)
            h = 0;
    }
    else
    {
        if(h != 12)
            h += 12;
    }

    printf("%02d:%02d:%02d", h, m, s);

    return 0;
}