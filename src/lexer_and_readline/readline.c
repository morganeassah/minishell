#include "../minishell.h"

//readline plutôt que GNL
char	*ft_readline(void)
{
	char	*line;

	line = readline("minishell$ ");
	if (!line)
		return (NULL);
	return (line);
}

void	ft_add_history(char *line)
{
	if (line && *line) //1 : pointeur n'est pas NULL,
					//2 : 1er char pas NULL.
					//    on fait les deux pour éviter de mettre
					//    en historique des commandes "vides"
		add_history(line);
}
