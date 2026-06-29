#include "../minishell.h"

char	*env_val(char *home)
{
	int	i;
	int	j;
	int	len;
	char	*new;

	i = 0;
	while (home[i] != '=')
		i++;
	i++;
	len = ft_strlen(home) - i;
	new = malloc (sizeof(char) * len + 1);
	j = 0;
	while (home[i])
	{
		new[j] = home[i];
		i++;
		j++;
	}
	new[j] = '\0';
	return (new);
}

char *find_home(t_shell *shell)
{
	int	i;
	char	*home;

	i = 0;
	while (shell->env[i])
	{
		if (ft_strncmp(shell->env[i], "HOME=", 4) == 0)
			home = shell->env[i];
		i++;
	}
	return (home);
}

int	ft_cd(char *path, t_shell *shell)
{
	char	*home;
	if (path == NULL)
	{
		home = find_home(shell);
		path = env_val(home);
	}
	if (chdir(path) == 0)
		return (0);
	perror("cd");
	return (1);
}

/* cmd cd

cd .. fait reculer d'un cran
cd path : va dans le répertoire mentionné directement accessible
cd ~ / cd : home
cd ~/path : va au répertoire mentionné sans besoin d'accès direct

étape 1)

- faire une fonction ls pour vérifier si le chemin existe bien
	-> chaque élément du dossier séparé par un espace

étapre 2)

- root
- chemin précédent

étape 3)

utilisation ls

- chemin suivant + vérif
- chemin complet avec chaque vérif */
