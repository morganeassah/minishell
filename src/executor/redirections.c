//redirections.c
#include "../minishell.h"

//Plus tard vérifie que : gestion erreurs sur failed open et dup2
//la redir valide est la dernière demandée

int	handle_redirections(t_cmd *cmd)
{
	int	fd;

	if (cmd->infile)
	{
		fd = open(cmd->infile, O_RDONLY); //fd == 0
		if (fd == -1)
			return (-1);
		dup2(fd, 0);
		close(fd);
	}
	if (cmd->outfile)
	{
		if (cmd->append == 1) //(ecrase, n'append pas)
		{
			fd = open(cmd->outfile, O_WRONLY | O_CREAT | O_TRUNC, 0644);
			if (fd == -1)
				return (-1);
			dup2(fd, 1);
			close(fd);
		}
		else if (cmd->append == 2) //append
		{
			fd = open(cmd->outfile, O_WRONLY | O_CREAT | O_APPEND, 0644);
			if (fd == -1)
				return (-1);
			dup2(fd, 1);
			close(fd);
		}
	}
	/*cas heredoc pour plus tard*/
	return (0);
}
