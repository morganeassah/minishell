#include "../minishell.h"

int	is_numeric(char *str)
{
	int	i;

	i = 0;
	while (str[i])
	{
		if (!ft_is_digit(str[i]))
			return (0);
		i++;
	}
	return (1);
}

void	ft_exit(char **argv)
{
		if (argv[1] == NULL)
		{
			exit(EXIT_SUCCESS);
		}
		else if (!is_numeric(argv[1]))
		{
			write(2, "numeric argument required",
				ft_strlen("numeric argument required"));
			exit(EXIT_FAILURE);
		}
		else
			exit(ft_atoi(argv[1]));
}
