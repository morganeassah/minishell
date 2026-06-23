#include "minishell.h"

int main(int argc, char **argv, char **envp)
{
    char *line;
    t_shell shell;
    t_tokens *tokens;
    //Configs 
    (void)argv;
    (void)argc;
    (void)shell; //pour test
    shell.env = my_copy_env(envp);

    //lsh loop 
    while (1)
    {
        line = ft_readline();
        if(!line)
            break;
        ft_add_history(line);
        tokens = lexer(line);
        print_tokens(tokens);//DEBUG
        free_tokens(tokens);

        //parsing

        //executor
    
        //shutdown & cleanup
        free(line);
    }
    return (0);
}