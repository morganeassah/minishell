#include "../minishell.h"
int my_env(t_shell *shell)
{
    int i;
    i = 0;
    while(shell->env[i])
    {
        printf("%s\n",shell->env[i]);
        i++;
    }
    return (1);
}