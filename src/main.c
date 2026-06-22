#include "minishell.h"

int main(int argc, char **argv, char **envp)
{
    char *line;

    //Configs 
    (void)argv;
    (void)argc;
    t_shell shell;
    shell.env = my_copy_env(envp);

    //lsh loop 
    while (1)
    {
        line = ft_readline();
        if(!line)
            break;
        ft_add_history(line);
    
        //parsing

        //executor
    
        //shutdown & cleanup
        free(line);
    }
    return (0);
}