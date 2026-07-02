#include "../minishell.h"

/* a faire:
echo
echo -n (retire le \n)

echo Ceci est un exemple
ou
echo "Ceci est un exemple"
sortie: Ceci est un exemple

echo $PWD
sortie: repertoire courant
-> aller chercher dans env la ligne correspondante puis afficher
	après =

	! possibilité de mélanger -n $ et string normale !
	*/

char	*find_path(char *path, t_shell *shell)
{
	int	i;
	int	len;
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

char	*handle_dollar(char **path)
{
	int	i;
	char	*final_path;
	char	*trimmed;
	char	*full_path;

	i = 0;
	while (str[i])
	{
		if (str[i][0] != '$')
			return (1);
	}
	while (str[i])
	{
		if (str[i][0] == '$')
		{
			trimmed = ft_strtrim(path, "$");
			full_path = find_path(trimmed);
			free(trimmed);
			trimmed = env_val(full_path);
		}
		if(str[i + 1] == NULL)
			printf("%s\n", final_path);
		else
			printf("%s ", final_path);
		free(final_path);
		free(trimmed);
		free(full_path);
		i++;
	}
	return (0);
}

int	ft_echo(char **str, t_shell *shell)
{
	int	i;

	if (ft_strlen(str[0]) == 2 && str[0][0] == '-' && str[0][1] == 'n')
	{
		i = 1;
		while (str[i])
		{
			if(str[i + 1] == NULL)
				printf("%s", str[i]);
			else
				printf("%s ", str[i]);
			i++;
		}
		return (0);
	}
	else
	{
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
	return (1);
}
