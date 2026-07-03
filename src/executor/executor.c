#include "../minishell.h"

int	exec_builtin(t_cmd *cmd, t_shell *shell)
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
//dans linux which type pour trouver le path d'une commande external
//1.find path (résolution du chemin : /, split path etc...)
//2.enfant process qui gère les fd's le parent gère le waitpid sur le bon pid (toute la logique de redir se fait après le fork)
//3.execve ne return jamais s'il réussit
//4. codes de retour: 127 = commande introuvable, 126 = trouvée mais pas exécutable,si le process se termine par un signal (WIFSIGNALED), le code de retour attendu par bash est 128 + numéro du signal, sinon WEXITSTATUS classique

int	exec_external(t_cmd *cmd, t_shell *shell)
{
	char	*PATH;
	char	*dirs;

	PATH = find_cmd_pathvalue(shell);
	dirs = find_cmd_path(PATH);
	PATH = access_path(dirs, cmd);
	if(!PATH)
		return (1);

}

int	executor(t_cmd *cmd, t_shell *shell)
{
	handle_redirections(cmd);// ouvre les fichiers, dup2
	if (is_builtin(cmd->argv[0]))
		return (exec_builtin(cmd, shell));
	return (exec_external(cmd, shell)); // fork + execve
}
