# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: zmogne <zmogne@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/11/07 11:44:21 by zmogne            #+#    #+#              #
#    Updated: 2024/09/20 11:28:55 by zmogne           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a
CFLAGS = -Wall -Wextra -Werror -fPIC
INCLUDES = -I. -IFt_printf

FUNCTIONS = ft_strlen \
			ft_bzero \
			ft_memcpy \
			ft_memset \
			ft_strdup \
			ft_strcpy \
			ft_strncpy \
			ft_strcat \
			ft_strncat \
			ft_strstr \
			ft_strcmp \
			ft_strncmp \
			ft_strndup \
			ft_atoi \
			ft_memmove \
			ft_memchr \
			ft_memcmp \
			ft_strlcat \
			ft_strchr \
			ft_strrchr \
			ft_strnstr \
			ft_realloc \
			ft_isalpha \
			ft_isalnum \
			ft_isdigit \
			ft_isascii \
			ft_tolower \
			ft_toupper \
			ft_isprint \
			ft_isspace \
			ft_calloc \
			ft_striteri \
			ft_strmapi \
			ft_substr \
			ft_strjoin \
			ft_strlcpy \
			ft_strtrim \
			ft_putchar_fd \
			ft_putstr_fd \
			ft_putendl_fd \
			ft_putnbr_fd \
			ft_split \
			ft_itoa \
			ft_atob \
			ft_atol \
			ft_lstclear \
			ft_lstdelone \
			get_next_line \
			ft_strcspn \
			ft_strjoin_free \

FT_PRINTF_FUNCTIONS = Ft_printf/ft_printf \
                      Ft_printf/ft_print_char_str \
                      Ft_printf/ft_print_nb \

# --------- OBJETS -------------

OBJ = $(addsuffix .o, $(FUNCTIONS))
FT_PRINTF_OBJ = $(addsuffix .o, $(FT_PRINTF_FUNCTIONS))
ALL_OBJ = $(OBJ) $(FT_PRINTF_OBJ)


# --------- SOURCES -------------

SRC = $(addsuffix .c, $(FUNCTIONS))
FT_PRINTF_SRC = $(addsuffix .c, $(FT_PRINTF_FUNCTIONS))
ALL_SRC = $(SRC) $(FT_PRINTF_SRC)


# --------- BONUS -------------


FUNCTIONS_BONUS = ft_lstnew \
					ft_lstsize \
					ft_lstlast \
					ft_lstadd_front \
					ft_lstadd_back \

BONUS_OBJ = $(addsuffix .o, $(FUNCTIONS_BONUS))
BONUS_SRC = $(addsuffix .c, $(FUNCTIONS_BONUS))


# --------- COMPILATION -------------

$(NAME): $(ALL_OBJ)
	ar rcs $(NAME) $(ALL_OBJ)

%.o: %.c
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

# --------- COMMANDES -------------


all: $(NAME)

clean:
	rm -f $(OBJ) $(BONUS_OBJ) $(FT_PRINTF_OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

bonus: $(BONUS_OBJ)
	cc $(CFLAGS) -c $(BONUS_SRC)
	ar rcs $(NAME) $(ALL_OBJ) $(BONUS_OBJ)


#test: test.c $(NAME) $(BONUS_OBJ)
#	cc $(CFLAGS) -o $@ test.c $(NAME) $(BONUS_OBJ)

# Executer libft unit test
#so:
#	$(CC) -nostartfiles -fPIC $(CFLAGS) $(SRC)
#	cc -nostartfiles -shared -o libft.so $(OBJ)

.PHONY: all clean fclean re
