//main.c
#include "minishell.h"

int	main(int argc, char **argv, char **envp)
{
	char		*line;
	t_shell		shell;
	t_tokens	*tokens;
	t_cmd		*cmd;
	t_cmd		*tmp;
	int			j;

	(void)argv;
	(void)argc;
	(void)shell;
	shell.env = my_copy_env(envp);
//lsh loop
	while (1)
	{
		line = ft_readline();
		if (!line)
			break ;
		ft_add_history(line);
		tokens = lexer(line);
		print_tokens(tokens);
//DEBUG
//parsing
		cmd = parse(tokens);
		tmp = cmd;
		while (tmp)
		{
			j = 0;
			ft_printf("--- CMD ---\n");
			while (tmp->argv[j])
			{
				ft_printf("argv[%d]: %s\n", j, tmp->argv[j]);
				j++;
			}
			ft_printf("infile: %s\n", tmp->infile ? tmp->infile : "(null)");
			ft_printf("outfile: %s\n", tmp->outfile ? tmp->outfile : "(null)");
			ft_printf("append: %d\n", tmp->append);
			tmp = tmp->next;
		}
//end debug

//executor
//shutdown & cleanup
		free_tokens(tokens);
		free(line);
	}
	return (0);
}
