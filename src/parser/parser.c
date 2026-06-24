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
t_cmd   *parse(t_tokens *token)
{
    t_cmd	*cmd;
	int		i;
	//1.Relier les tokens dans argv via token->next (le argv est dansl a struct cmd)
		//a. allouer d'avance la place pour arg-> ft_t_word_count (on ignore les redirs et les op spés)
	cmd->argv = malloc(sizeof(char *) * t_word_count(token));
	i = 0;
	while (token)
	{
		cmd->argv[i] = ft_strdup(token->value);
	}
}
