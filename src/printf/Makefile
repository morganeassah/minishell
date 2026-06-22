CC      = cc
CFLAGS  = -Wall -Wextra -Werror -g3
NAME    = libftprintf.a

LIBFT_PATH = libft/

SRCS1	= ft_printf.c \
	ft_printf_utils.c

SRCS2    = get_next_line.c \
	get_next_line_utils.c \
	ft_isalpha.c \
	ft_isdigit.c \
	ft_isalnum.c \
	ft_isascii.c \
	ft_isprint.c \
	ft_strlen.c \
	ft_memset.c \
	ft_bzero.c \
	ft_memcpy.c \
	ft_memmove.c \
	ft_strlcpy.c \
	ft_atoi.c \
	ft_isalpha.c \
	ft_itoa.c \
	ft_putnbr_fd.c \
	ft_strdup.c \
	ft_strnstr.c \
	ft_tolower.c \
	ft_memchr.c \
	ft_putstr_fd.c \
	ft_striteri.c \
	ft_toupper.c \
	ft_calloc.c \
	ft_memcmp.c \
	ft_putchar_fd.c \
	ft_split.c \
	ft_strjoin.c \
	ft_strmapi.c \
	ft_strtrim.c \
	ft_putendl_fd.c \
	ft_strchr.c \
	ft_strrchr.c \
	ft_strncmp.c \
	ft_substr.c \
	ft_strlcat.c \

SRCS3	= $(addprefix $(LIBFT_PATH), $(SRCS2))

OBJS    = $(SRCS1:.c=.o)
OBJS_LIBFT    = $(SRCS3:.c=.o)

# Règle par défaut : construire libftprintf.a
all: $(NAME) 

# Créer l'archive libftprintf.a
$(NAME): $(OBJS) $(OBJS_LIBFT)
	ar rcs $(NAME) $(OBJS) $(OBJS_LIBFT)

# Compilation des fichiers .c en .
%.o: %.c ft_printf.h libft/libft.h
	$(CC) $(CFLAGS) -c $< -o $@

# Nettoyer les fichiers objets
clean:
	rm -f $(OBJS) $(OBJS_LIBFT)

# Nettoyer tout : fichiers objets et la bibliothèque
fclean: clean
	rm -f $(NAME)

# Reconstruire le projet après un nettoyage total
re: fclean all

.PHONY: all clean fclean re

