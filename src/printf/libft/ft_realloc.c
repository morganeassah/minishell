#include "libft.h"

char    *ft_realloc(char buffer, int buffsize)
{
    char    *new_buffer;

    new_buffer = malloc(sizeof(char) * (buffsize + 1));
    new_buffer = ft_strcpy(new_buffer, buffer);
}