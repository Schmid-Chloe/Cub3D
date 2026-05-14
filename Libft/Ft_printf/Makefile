# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: zmogne <zmogne@student.42.fr>              +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2023/11/23 14:24:31 by zmogne            #+#    #+#              #
#    Updated: 2024/06/13 11:38:31 by zmogne           ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = libftprintf.a
CC = cc

FUNCTIONS = ft_print_char_str \
            ft_print_nb \
            ft_printf \

OBJ = $(addsuffix .o, $(FUNCTIONS))
SRC = $(addsuffix .c, $(FUNCTIONS))

CFLAGS = -Wall -Wextra -Werror
$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

all: $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
