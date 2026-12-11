#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a lowercase character: ");
    scanf(" %c", &ch);

    if (ch >= 'a' && ch <= 'z')
    {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
            printf("'%c' is a Vowel.\n", ch);
        else
            printf("'%c' is a Consonant.\n", ch);
    }
    else
    {
        printf("Please enter a lowercase character only.\n");
    }

    return 0;
}
