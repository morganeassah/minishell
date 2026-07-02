#include "../minishell.h"

char	*find_path(char *path, t_shell *shell)
{
	int		i;
	int		len;
	char	*new;

	len = ft_strlen(path);
	while (shell->env[i])
	{
		if (strncmp(shell->env[i], path, len) == 0)
			new = ft_strdup(shell->env[i]);
		i++;
	}
	return (new);
}

void	handle_n(char **str)
{
	int	i;

	i = 1;
	while (str[i])
	{
		if (str[i + 1] == NULL)
			printf("%s", str[i]);
		else
			printf("%s ", str[i]);
		i++;
	}
}

int	ft_echo(char **str)
{
	int	i;

	if (ft_strlen(str[0]) == 2 && str[0][0] == '-' && str[0][1] == 'n')
	{
		handle_n(str);
		return (0);
	}
	i = 0;
	while (str[i])
	{
		if (str[i + 1] == NULL)
			printf("%s\n", str[i]);
		else
			printf("%s ", str[i]);
		i++;
	}
	return (0);
}
