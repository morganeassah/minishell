#include "../minishell.h"

int	t_word_count(t_tokens *head)
{
	int		nb_t_word;

	nb_t_word = 0;
	while (head && head->type != T_PIPE)
	{
		if (head->type == T_REDIR_IN
			|| head->type == T_REDIR_OUT
			|| head->type == T_APPEND
			|| head->type == T_HEREDOC)
			head = head->next;
		else if (head->type == T_WORD)
			nb_t_word++;
		head = head->next;
	}
	return (nb_t_word);
}
