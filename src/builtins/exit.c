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

int	ft_exit(char **argv)
{
	if (argv[2])
	{
		write(2, "-bash: exit: too many arguments\n",
			ft_strlen("-bash: exit: too many arguments\n"));
		return (1);
	}
	if (argv[1] == NULL)
	{
		exit(EXIT_SUCCESS);
	}
	else if (!is_numeric(argv[1]))
	{
		write(2, "-bash: exit: numeric argument required\n",
			ft_strlen("-bash: exit: numeric argument required\n"));
		exit(EXIT_FAILURE);
	}
	else
		exit(ft_atoi(argv[1]));
	return (0);
}
