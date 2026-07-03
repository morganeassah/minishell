#include "minishell.h"

void	free_tokens(t_tokens *head)
{
	t_tokens	*tmp;

	while (head)
	{
		tmp = head->next;
		free(head->value);
		free(head);
		head = tmp;
	}
}
void	free_tab(char **tab)
{
	int		i;

	if(!tab)
		return ;
	i = 0;
	while(tab[i])
	{
		free (tab[i]);
		i++;
	}
	free (tab);
}

int	is_builtin(char *s)
{
	int		i;
	char	**builtins;

	i = 0;
	builtins = malloc(sizeof(char *) * (8));
	if (!builtins || !s)
		return (0);
	builtins[0] = "cd";
	builtins[1] = "echo";
	builtins[2] = "env";
	builtins[3] = "exit";
	builtins[4] = "export";
	builtins[5] = "pwd";
	builtins[6] = "unset";
	builtins[7] = NULL;
	while (builtins[i])
	{
		if (ft_strcmp(s, builtins[i]) == 0)
			return (free(builtins), 1);
		i++;
	}
	return (free(builtins), 0);
}
