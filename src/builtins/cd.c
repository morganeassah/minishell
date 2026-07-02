#include "../minishell.h"

char	*handle_tilde(char *path)
{
	char	*new;

	new = ft_strdup(path);
	new = ft_strtrim(path, "~");
	return (new);
}

char	*env_val(char *path)
{
	int		i;
	int		j;
	int		len;
	char	*new;

	i = 0;
	while (path[i] != '=')
		i++;
	i++;
	len = ft_strlen(path) - i;
	new = malloc (sizeof(char) * len + 1);
	j = 0;
	while (path[i])
	{
		new[j] = path[i];
		i++;
		j++;
	}
	new[j] = '\0';
	return (new);
}

char	*find_home(t_shell *shell)
{
	int		i;
	char	*home;

	i = 0;
	home = NULL;
	while (shell->env[i])
	{
		if (ft_strncmp(shell->env[i], "HOME=", 5) == 0)
			home = ft_strdup(shell->env[i]);
		i++;
	}
	return (home);
}

int	ft_cd(char *path, t_shell *shell)
{
	char	*new;
	char	*home;
	char	*home_2;
	char	*trimmed;

	// si entrée = cd
	if (path == NULL || (ft_strlen(path) == 1 && path[0] == '~'))
	{
		home = find_home(shell);
		new = env_val(home);
		free(home);
	}
	else if (path[0] == '~')
	{
		home = find_home(shell);
		home_2 = env_val(home);
		trimmed = handle_tilde(path);
		new = ft_strjoin(home_2, trimmed);
		free(home);
		free(home_2);
		free(trimmed);
	}
	else
		new = ft_strdup(path);
	if (chdir(new) == 0)
	{
		free(new);
		return (0);
	}
	perror("cd");
	free(new);
	return (1);
}

/* cmd cd

cd .. fait reculer d'un cran
cd path : va dans le répertoire mentionné directement accessible
cd ~ / cd : home
cd ~/path : va au répertoire mentionné sans besoin d'accès direct
*/
