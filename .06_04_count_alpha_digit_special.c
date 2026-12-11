#include <stdio.h>

int checkchar(char ch)
{
    if ((ch >= 65 && ch <= 90) || (ch >= 'a' && ch <= 'z'))
        return 1;
    else if (ch >= 48 && ch <= 57)
        return 2;
    else
        return 3;
}

int main()
{
    int ch, ans;
    int acnt = 0, dcnt = 0, scnt = 0;

    printf("Enter characters (Press Ctrl+Z then Enter to stop):\n");

    while (1)
    {
        ch = getchar();

        if (ch == EOF)
            break;

        if(ch=='\n')
            continue;

        ans = checkchar(ch);

        if (ans == 1)
            acnt++;
        else if (ans == 2)
            dcnt++;
        else
            scnt++;
    }
    printf("Total Alphabets       = %d\n", acnt);
    printf("Total Digits          = %d\n", dcnt);
    printf("Total Special Symbols = %d\n", scnt);

    return 0;
}
