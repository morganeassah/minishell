#include "../minishell.h"

/*
executor :
1. Parcourir la liste de cmds
2. Pour chaque cmd : gérer les redirections
3. Si builtin → exécuter directement (certains builtins ne forkent pas : cd, export, unset, exit)
4. Sinon → fork() → résoudre PATH → execve()
5. Waitpid sur tous les processus enfants
6. Récupérer le exit status ($?)
*/
/*
int 	exec_builtin(t_cmd *cmd, t_shell *shell)
{
	//Vérifie bien plus tard les args des fts
	if (ft_strcmp(cmd->argv[0], "cd") == 0)
		return (ft_cd(cmd, shell));
	if (ft_strcmp(cmd->argv[0], "echo") == 0)
		return (ft_echo(cmd));
	if (ft_strcmp(cmd->argv[0], "env") == 0)
		return (ft_env(shell));
	if (ft_strcmp(cmd->argv[0], "exit") == 0)
		return (builtin_exit(cmd, shell));
	if (ft_strcmp(cmd->argv[0], "export") == 0)
		return (builtin_export(cmd, shell));
	if (ft_strcmp(cmd->argv[0], "pwd") == 0)
		return (builtin_pwd()); //0 arg, les ignore dans bash
	if (ft_strcmp(cmd->argv[0], "unset") == 0)
		return (builtin_unset(cmd, shell));
	return (1);
}

int		executor(t_cmd *cmd, t_shell *shell)
{
	handle_redirections(cmd);// ouvre les fichiers, dup2
	if(is_builtin(cmd->argv[0]))
		return (exec_builtin(cmd, shell));
	return (exec_external(cmd, shell)); // fork + execve
}
*/
