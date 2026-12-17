#include "../checker_bonus.h"

int read_instruction(t_checker *checker)
{
    char *line;

    line = get_next_line(0);
    while (line)
    {
        if (!excute_instruction(line, checker))
        {
            free(line);
            free_checker(checker);
            return (0);
        }
        free(line);
        line = get_next_line(0);
    }
    return (1);
}
