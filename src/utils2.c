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
/*
Récupérer la valeur de PATH dans l'environnement (ton char **env ou ta liste chaînée).
La découper sur : → tu obtiens un tableau de dossiers.
Pour chaque dossier, construire dossier + "/" + nom_commande.
Tester ce chemin avec access(chemin, X_OK) — ça vérifie existence + droit d'exécution en un seul appel.
Premier qui matche → c'est le chemin que tu passes à execve.
Si tu arrives au bout de la liste sans rien trouver → command not found.
*/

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

//maintenant il me reste à tester tous les cmd path possibles et ensuite une fois access(ok) à exec_external
char	*access_path(char **dirs)
{
}
