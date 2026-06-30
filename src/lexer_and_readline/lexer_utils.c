//lexer_utils.c
#include "../minishell.h"

char	*consume_operator(t_lexer *lexer, t_tokens_types *type)
{
	int	start;

	start = lexer->pos;
//1. selectionner type
	*type = get_operator_type(lexer);
//2.avancer pos selon type
	if (*type == T_APPEND || *type == T_HEREDOC)
		lexer->pos += 2;
	else
		lexer->pos += 1;
	return (ft_selected_cpy(lexer->line, start, lexer->pos));
}

char	*consume_tokens(t_lexer *lexer)
{
	char	*result;
	char	*piece; //extrait morceau puis free apres tmp
	char	*tmp;	//pour ft_strjoin
	int		start;
	int		end;
// Les espaces hors quotes sont gérés par le lexer !!
	result = ft_strdup("");//malloc pas casse couille
	while(lexer->line[lexer->pos]
		&& !is_space(lexer->line[lexer->pos])
		&& !is_special_operator(lexer->line[lexer->pos]))
	{
		if (lexer->line[lexer->pos] == 34 || lexer->line[lexer->pos] == 39)
		{
			end = find_quote_end(lexer);
			if (end == -1)
			{
				free(result);
				return (NULL); // quote non fermée -> erreur
			}
// contenu SANS les guillemets : pos+1 jusqu'à end (exclu)
			piece = ft_selected_cpy(lexer->line, lexer->pos + 1, end);
			lexer->pos = end + 1;
		}
		else
		{
			start = lexer->pos;
			while (lexer->line[lexer->pos]
				&& !is_space(lexer->line[lexer->pos])
				&& !is_special_operator(lexer->line[lexer->pos])
				&& lexer->line[lexer->pos] != 34
				&& lexer->line[lexer->pos] != 39)
				lexer->pos++;
			piece = ft_selected_cpy(lexer->line, start, lexer->pos);
		}
		tmp = ft_strjoin(result, piece);
		free(result);
		free(piece);
		result = tmp;
		}
		return (result);
	}

void	print_tokens(t_tokens *head)
{
	t_tokens	*current;

	current = head;
	while (current)
	{
		ft_printf("type : %d, value : %s\n", current->type, current->value);
		current = current->next;
	}
}
