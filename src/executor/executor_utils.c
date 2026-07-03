#include "../minishell.h"

//faudra que tu gères plus tard le cas où la commande contient un / ; ex ./a.out
char	*find_cmd_pathvalue(t_shell *shell)
{
	int		i;
	char	*cmd_path;

	i = 0;
	cmd_path = NULL;
	while (shell->env[i])
	{
		if (ft_strncmp(shell->env[i], "PATH=", 5) == 0)
		{
			cmd_path = ft_strdup(shell->env[i] + 5);//pas dup le path=
			break ;
		}
		i++;
	}
	return (cmd_path);
}

char	**find_cmd_path(char *PATH)
{
	char	**dirs;

	dirs = ft_split(PATH, ':'); //pour tester chaque combi séparée par : (next)
	free (PATH);
	return (dirs);
}

char	*access_path(char **dirs, char *cmd)
{
	int		i;
	char	*path;
	char	*tmp;

	i = 0;
	while (dirs[i])
	{
		tmp = ft_strjoin(dirs[i], "/");
		path = ft_strjoin(tmp, cmd);
		free(tmp);
		if (access(path, X_OK) == 0)
		{
			free_tab(dirs);
			return (path);
		}
		free(path);
		i++;
	}
	free_tab(dirs);
	return (NULL); //gère l'erreur
}

