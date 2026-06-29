#include "../minishell.h"

/*
executor :
1. Parcourir la liste de cmds
2. Pour chaque cmd : gérer les redirections
3. Si builtin → exécuter directement (certains builtins ne forkent pas : cd, export, unset, exit)
4. Sinon → fork() → résoudre PATH → execve()
5. Waitpid sur tous les processus enfants
6. Récupérer le exit status ($?)


int	executor(t_cmd *cmd, t_shell *shell)
{
	handle_redirections(cmd);// ouvre les fichiers, dup2
	if(is_builtin(cmd->argv[0]))
		return (exec_builtin(cmd, shell));
	return (exec_external(cmd, shell)); // fork + execve
}
*/
