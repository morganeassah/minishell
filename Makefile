CC = cc
CFLAGS = -Wall -Wextra -Werror -g3

PRINTF_DIR =	src/printf
LIBFT_DIR =	src/printf/libft
READLINE = -lreadline

INCLUDES =	-I$(PRINTF_DIR) -I$(LIBFT_DIR)
LIBS =	-L$(PRINTF_DIR) -lftprintf -L$(LIBFT_DIR) -lft -lreadline

SRC = $(wildcard src/*.c) \
	  $(wildcard src/builtins/*.c) \
	  $(wildcard src/parser/*.c) \
	  $(wildcard src/executor/*.c) \
	  $(wildcard src/lexer_and_readline/*.c)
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
