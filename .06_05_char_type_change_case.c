#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    if (isalpha(ch))
    {
        printf("'%c' is an Alphabet.\n", ch);

        if (isupper(ch))
            printf("It is Uppercase. After changing case : %c\n", tolower(ch));
        else
            printf("It is Lowercase. After changing case : %c\n", toupper(ch));
    }
    else if (isdigit(ch))
    {
        printf("'%c' is a Digit.\n", ch);
    }
    else if (ispunct(ch))
    {
        printf("'%c' is a Punctuation symbol.\n", ch);
    }
    else
    {
        printf("'%c' is some other character.\n", ch);
    }

    return 0;
}
