#include "../minishell.h"

/*
** 1. Grouper les T_WORD consécutifs → argv[]
**    ["echo", "-n", "hello"]
**
** 2. Détecter les redirections et lier le T_WORD suivant
**    T_REDIR_IN  + T_WORD → cmd->infile
**    T_REDIR_OUT + T_WORD → cmd->outfile
**    T_APPEND    + T_WORD → cmd->outfile + append=1
**    T_HEREDOC   + T_WORD → cmd->heredoc_del
**
** 3. Détecter T_PIPE → créer un nouveau nœud cmd et chaîner
**
** 4. Détecter les erreurs SYNTAXIQUES uniquement :
**    - Pipe en début / fin         : "| ls" ou "ls |"
**    - Redirection sans fichier    : "ls >" ou "< "
**    - Double pipe                 : "ls || echo" (pas bash avancé)
**    - Token inattendu             : "ls > > file"
*/

/*
Les erreurs syntaxiques que le parser gère
// Uniquement des erreurs de FORME, pas de sens

// Parser détecte
"| ls"          // syntax error near unexpected token `|'
"ls |"          // syntax error near unexpected token `newline'
"ls >"          // syntax error near unexpected token `newline'
"ls > > file"   // syntax error near unexpected token `>'

// Parser ne détecte PAS (c'est l'exec)
"invalidcmd"    // command not found  → executor
"ls --zzzz"     // invalid option     → ls lui-même
"cat nofile"    // No such file       → executor
*/
t_cmd	*parse(t_tokens *head)
{
	//il faudra init cmd
	t_cmd		*cmd;
	t_cmd		*next_cmd;
	t_cmd		*head_cmd;
	int			i;
	t_tokens	*current;

	if (!head)
		return (NULL);
	//1.Relier les tokens dans argv via token->next (le argv est dans la struct cmd)
		//a. allouer d'avance la place pour arg-> ft_t_word_count (on ignore les redirs et les op spés)
	current = head;
	cmd = malloc(sizeof(t_cmd));
	ft_bzero(cmd, sizeof(t_cmd)); //pour effacer mémoire entre les lignes du shell
	head_cmd = cmd;
	cmd->argv = malloc(sizeof(char *) * (t_word_count(current) + 1));
	i = 0;
	while (current)
	{
		//Il faut que tu rajoutes les gestions d'erreurs de syntaxe (après executor reviens là)
		if (current->type == T_WORD)
		{
			cmd->argv[i] = ft_strdup(current->value);
			i++;
		}
		else if (current->type == T_REDIR_IN && current->next->type == T_WORD)
		{
			cmd->infile = current->next->value;
			current = current->next;
		}
		//faudra skip le word pour pas le copier en plus
		else if ((current->type == T_REDIR_OUT && current->next->type == T_WORD))
		{
			cmd->outfile = current->next->value;
			current = current->next;
		}
		else if ((current->type == T_APPEND && current->next->type == T_WORD))
		{
			cmd->outfile = current->next->value;
			cmd->append = 1;
			current = current->next;
		}
		else if (current->type == T_PIPE)
		{
			cmd->argv[i] = NULL;
			next_cmd = malloc(sizeof(t_cmd));
			ft_bzero(next_cmd, sizeof(t_cmd)); //malloc sale , cf notes.txt
			next_cmd->argv = malloc(sizeof(char *) * (t_word_count(current->next) + 1));
			cmd->next = next_cmd;
			cmd = next_cmd; //n'écrase pas la mémoire vu que c'est le pointeur qu'on déplace
			i = 0;
		}
		current = current->next;
	}
	cmd->argv[i] = NULL;
	return (head_cmd);
}
//REVIENS POUR L'HEREDOC APRES EXECUTOR
