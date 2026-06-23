//lexer_utils.c
#include"../minishell.h"
char *consume_word (t_lexer *lexer)
{
    int start;

    start = lexer->pos;
    while(lexer->line[lexer->pos] 
        && !is_space(lexer->line[lexer->pos])
        && !is_special_operator(lexer->line[lexer->pos])
        && lexer->line[lexer->pos] != 34
        && lexer->line[lexer->pos] != 39)
        lexer->pos++;
    return(ft_selected_cpy(lexer->line,start, lexer->pos));
}

char *consume_operator(t_lexer *lexer, t_tokens_types *type)
{
    int start;

    start =lexer->pos;
    //1. selectionner type
    *type = get_operator_type(lexer);
    //2.avancer pos selon type
    if(*type == T_APPEND || *type == T_HEREDOC)
        lexer->pos +=2;
    else
        lexer->pos += 1;
    return (ft_selected_cpy(lexer->line, start, lexer->pos));
    
}

char *consume_quote(t_lexer *lexer)
{
    int start;
    int end;

    start = lexer->pos;
    end = find_quote_end(lexer);
    if(end == -1)
        return (NULL);
    lexer->pos = end + 1;
    return(ft_selected_cpy(lexer->line, start, lexer->pos));
    return (NULL);
}
void    print_tokens(t_tokens *head)
{
    t_tokens *current;

    current = head;
    while(current)
    {
        ft_printf("type : %d, value : %s",current->type, current->value);
        current = current->next;
    }
}