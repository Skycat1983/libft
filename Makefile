# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: helaouta <helaouta@student.42.fr>          +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2025/12/05 16:38:16 by helaouta          #+#    #+#              #
#    Updated: 2025/12/11 14:50:32 by helaouta         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

#* decides WHAT to run based on dependencies, not commands.

NAME        = libft.a
CC          = gcc
CFLAGS      = -Wall -Wextra -Werror -I.

SRC = ft_atoi.c ft_bzero.c ft_calloc.c ft_isalnum.c ft_isalpha.c ft_isascii.c \
      ft_isdigit.c ft_isprint.c ft_itoa.c ft_memchr.c ft_memcmp.c ft_memcpy.c \
      ft_memmove.c ft_memset.c ft_strchr.c ft_strdup.c ft_strlcat.c ft_strlcpy.c \
      ft_strlen.c ft_strncmp.c ft_strnstr.c ft_strrchr.c ft_strtrim.c ft_tolower.c \
      ft_toupper.c ft_putendl_fd.c ft_putnbr_fd.c ft_putstr_fd.c ft_split.c \
      ft_striteri.c ft_strjoin.c ft_strmapi.c ft_substr.c ft_putchar_fd.c \
	  ft_lstadd_front.c ft_lstnew.c ft_lstsize.c ft_lstlast.c ft_lstadd_back.c \
	  ft_lstdelone.c ft_lstclear.c ft_lstiter.c ft_lstmap.c


# $(VARIABLE:old=new)
OBJ = $(SRC:.c=.o)

BONUS_SRC = ft_lstadd_front.c ft_lstnew.c ft_lstsize.c ft_lstlast.c \
            ft_lstadd_back.c ft_lstdelone.c ft_lstclear.c ft_lstiter.c ft_lstmap.c

BONUS_OBJ = $(BONUS_SRC:.c=.o)

# track if bonus was built
BONUS_FLAG = .bonus_built

# target: dependency
#		rule 

# default rule
#! "to build all, you must first build whatever $(NAME) expands to."
all: $(NAME)

#! "to build libft.a, you need all the object files listed in $(OBJ)."
#! "if any are missing or out of date, build them first..."
$(NAME): $(OBJ)
#! "...then run the command to create the archive."
	ar rcs $(NAME) $(OBJ)

# build bonus
bonus: $(NAME) $(BONUS_OBJ)
	ar rcs $(NAME) $(BONUS_OBJ)
	touch $(BONUS_FLAG)

# compilation rule
#! "for any X.o, this rule builds it from X.c (and rebuilds if libft.h changes)."
#! "$< = first prerequisite (the .c file),  $@ = target (the .o file)."
%.o: %.c libft.h
	$(CC) $(CFLAGS) -c $< -o $@


# clean rules
clean:
	rm -f $(OBJ) $(BONUS_OBJ)
	rm -f $(BONUS_FLAG)

fclean: clean
	rm -f $(NAME)

re: fclean all

# make thinks targets are files unless told otherwise. if these file names 
.PHONY: all clean fclean re bonus