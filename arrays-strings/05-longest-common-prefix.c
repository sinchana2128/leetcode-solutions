
#include <stdio.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize)
{
    static char prefix[201];

    if (strsSize == 0)
        return "";

    strcpy(prefix, strs[0]);

    for (int i = 1; i < strsSize; i++)
    {
        while (strncmp(prefix, strs[i],
                       strlen(prefix)) != 0)
        {
            prefix[strlen(prefix) - 1] = '\0';

            if (strlen(prefix) == 0)
                return "";
        }
    }

    return prefix;
}

// Local testing
int main()
{
    char *strs1[] = {"flower", "flow", "flight"};

    printf("Test Case 1: %s\n",
        longestCommonPrefix(strs1, 3));

    char *strs2[] = {"dog", "racecar", "car"};

    printf("Test Case 2: %s\n",
        longestCommonPrefix(strs2, 3));

    return 0;
}