#ifndef MINISHELL_H
# define MINISHELL_H

# include "printf/ft_printf.h"
# include "printf/libft/libft.h"
# include <string.h>
# include <fcntl.h>
# include <sys/wait.h>
# include <signal.h>
# include <stdio.h>
# include <readline/readline.h>
# include <readline/history.h>
# include <dirent.h>
# include <errno.h>

typedef enum e_tokens_types
{
	T_WORD, // WORD = tout ce qui est texte, on décidera après que c'est un cmd
	T_PIPE,
	T_REDIR_IN,// < Redirige l'entrée depuis un fichier // comme si que j'écrivais sur le terminal mais depuis le txt du fichier
	T_REDIR_OUT,// > Redirige la sortie vers un fichier (écrase le fichier)
	T_APPEND,// >> Redirige la sortie vers un fichier (ajoute à la fin)
	T_HEREDOC,// <<
	T_EOF
}	t_tokens_types;

typedef struct s_tokens
{
	char			*value; // contenu textuel du token
	t_tokens_types	type;
	struct s_tokens	*next; // évite de realloc car liste chaînée
	struct s_tokens	*prev;
}	t_tokens;

typedef struct s_lexer
{
	char			*line;
	int				pos;
}	t_lexer;

typedef struct s_cmd
{
	char			**argv;// ["ls", "-la", "/tmp", NULL] :  il contient la commande ET tous ses arguments, c'est un tableau complet.
	char			*infile;// < infile ; fichier de réception du  <
	char			*outfile;// > outfile;  fichier de réception du >
	int				append;// >> (1) ou > (0) : boolean 1 = écrase 2 = append
	char			*heredoc_del;// << DELIM
	struct s_cmd	*next;// pipe suivant
}	t_cmd;

typedef struct s_shell
{
	char	**env;
	t_cmd	*cmd;
	int		exit_status;
}	t_shell;

//builtins

//env.c
char				**my_copy_env(char **envp);
int					ft_env(t_shell *shell);

// cd.c
char				*handle_tilde(char *path);
char				*env_val(char *home);
char				*find_home(t_shell *shell);
int					ft_cd(char *path, t_shell *shell);

//pwd.c
int					ft_pwd(void);

//echo.c
char				*find_path(char *path, t_shell *shell);
void				handle_n(char **str);
int					ft_echo(char **str, t_shell *shell);

//exit.c
int					is_numeric(char *str);
int					ft_exit(char **argv);

//export.c
//unset.c

//executor
int					handle_redirections(t_cmd *cmd);
int					exec_external (t_cmd *cmd, t_shell *shell);
int					exec_builtin(t_cmd *cmd, t_shell *shell);
	//executor_utils.c
char				*find_cmd_pathvalue(t_shell *shell);
char				**find_cmd_path(char *PATH);
char				*access_path(char **dirs, char *cmd);
//expansion

//lexer
	//lexer.c*

t_tokens			*create_token(char *value, t_tokens_types type);
void				add_back_token(t_tokens **head, t_tokens *new);
t_tokens			*lexer(char *line);

	//lexer_utils

char				*consume_tokens(t_lexer *lexer);
char				*consume_operator(t_lexer *lexer, t_tokens_types *type);
void				print_tokens(t_tokens *head);

	//readline.c

char				*ft_readline(void);
void				ft_add_history(char *line);

//parser
t_cmd				*parse(t_tokens *head);
	//parser_utils
int					t_word_count(t_tokens *head);
//signals

//main.c

//utils.c
int					is_special_operator(char c);
t_tokens_types		get_operator_type(t_lexer *lexer);
int					is_space(char c);
int					find_quote_end(t_lexer *lexer);

//utils2.c

void				free_tokens(t_tokens *head);
void				free_tab(char **tab);
int					is_builtin(char *s);

#endif
