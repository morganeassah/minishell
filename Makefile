CC = cc
CFLAGS = -Wall -Wextra -Werror -g3

PRINTF_DIR =	src/printf
LIBFT_DIR =	src/printf/libft
READLINE = -lreadline

INCLUDES =	-I$(PRINTF_DIR) -I$(LIBFT_DIR)
LIBS =	-L$(PRINTF_DIR) -lftprintf -L$(LIBFT_DIR) -lft -lreadline

SRC = src/main.c src/builtins/env.c  src/lexer_and_readline/lexer.c  src/lexer_and_readline/lexer_utils.c  src/lexer_and_readline/readline.c src/utils2.c src/utils.c 
OBJ =	$(SRC:.c=.o)
NAME =	minishell

all:	$(NAME)

$(NAME): $(OBJ)
	$(MAKE) -C $(PRINTF_DIR)
	$(MAKE) -C $(LIBFT_DIR)
	$(CC) $(CFLAGS) $(OBJ) $(LIBS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all