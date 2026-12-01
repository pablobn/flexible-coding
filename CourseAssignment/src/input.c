#include <stdio.h>
#include "input.h"
#include "libft.h"

/// Returns 1 if a number was read, 0 if the text was not a number,
/// and -1 when there is no more input
int readInt(const char *question, int *result)
{
    char line[64];
    int i = 0;

    printf("%s", question);
    if (fgets(line, sizeof(line), stdin) == NULL)
    {
        return -1;
    }

    while (line[i] == ' ' || line[i] == '\t')
    {
        i++;
    }
    if (line[i] == '-' || line[i] == '+')
    {
        i++;
    }
    if (!ft_isdigit(line[i]))
    {
        return 0;
    }

    *result = ft_atoi(line);
    return 1;
}

/// Asks a yes/no question. Accepts y, Y, yes, YES... Anything else is "no".
int askAgain(const char *question)
{
    char line[16];
    int i = 0;

    printf("%s", question);
    if (fgets(line, sizeof(line), stdin) == NULL)
    {
        return 0;
    }

    while (line[i])
    {
        line[i] = (char)ft_tolower(line[i]);
        i++;
    }

    return ft_strncmp(line, "y\n", 2) == 0 || ft_strncmp(line, "yes", 3) == 0;
}
