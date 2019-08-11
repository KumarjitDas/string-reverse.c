#include <stdio.h>
#include <string.h>

void
StringReverse(char *text)
{
    int len = strlen(text);
    for (int i = 0; i < (len / 2); ++i)
    {
        int  end_idx  = len - 1 - i;
        char temp     = text[i];
        text[i]       = text[end_idx];
        text[end_idx] = temp;
    }
}

int
main()
{
    char text[1024];

    printf("String: ");
    scanf("%s", text);

    StringReverse(text);
    printf("Reversed string: \"%s\"\n", text);

    return 0;
}
