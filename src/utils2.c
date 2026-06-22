#include "minishell.h"

void free_tokens(t_tokens *head)
{
    t_tokens *tmp;


    while(head)
    {
        tmp = head->next;
        free(head->value);
        free(head);
        head = tmp;
    }
}