//utils.c
#include "minishell.h"

int	is_special_operator(char c)
{
	if (c == '>' || c == '<'
		|| c == '|')
		return (1);
	return (0);
}

t_tokens_types	get_operator_type(t_lexer *lexer)
{
	if (lexer->line[lexer->pos] == '|')
		return (T_PIPE);
	if (lexer->line[lexer->pos] == '<' && lexer->line[lexer->pos + 1] == '<')
		return (T_HEREDOC);
	if (lexer->line[lexer->pos] == '>' && lexer->line[lexer->pos + 1] == '>')
		return (T_APPEND);
	if (lexer->line[lexer->pos] == '<')
		return (T_REDIR_IN);
	if (lexer->line[lexer->pos] == '>')
		return (T_REDIR_OUT);
	return (T_WORD);
}

int	is_space(char c)
{
	if (c == 32 || c == 9)
		return (1);
	return (0);
}

int	find_quote_end(t_lexer *lexer)
{
	int		i;
	char	q;

	q = lexer->line[lexer->pos];
	i = lexer->pos + 1;
	while (lexer->line[i])
	{
		if (lexer->line[i] == q)
			return (i);
		i++;
	}
	return (-1); //quote non fermée
}
