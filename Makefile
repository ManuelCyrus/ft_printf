# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: mkisala <mkisala@student.42.fr>            +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/11/12 11:28:23 by mkisala           #+#    #+#              #
#    Updated: 2025/11/12 15:08:14 by mkisala          ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

NAME = ft_printf.a

SRC = ft_printf.c ft_print_ung_fd.c ft_putchar_fd.c\
	ft_puthexa_fd.c ft_putnbr_fd.c ft_putptr_fd.c ft_putstr_fd.c\
	ft_strlen.c ft_toupper.c

OBJ = $(SRC:.c=.o)

CFLAGS = -Wall -Werror -Wextra 

all: $(NAME)

$(NAME): $(OBJ)
	ar rcs $(NAME) $(OBJ)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
