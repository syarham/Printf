# Source Files
SRCS	=	ft_printf.c \
			ft_print_integer.c\
			ft_print_uninteger.c\
			ft_put_hex.c\
			ft_put_pointer.c

#commands
LIB_AR = ar -rcs
RM = rm -f

#name of the library
NAME = libftprintf.a
#libft library
LIBFT_LIB = libft.a
#object files to be created 
OBJS = $(SRCS:.c=.o)

#compiler settings
CC = gcc
CFLAGS = -Wall -Wextra -Werror


all: $(NAME)
# rule to build the name

#build libft library
$(LIBFT_LIB):
	cd ./libft && $(MAKE)

#build printf library
$(NAME): $(OBJS) $(LIBFT_LIB)
	cp ./libft/$(LIBFT_LIB) $(NAME)
	$(LIB_AR) $(NAME) $(OBJS)

clean:
	$(RM) $(OBJS) 
	@echo cleaned all .o "object files"

fclean: clean
	$(RM) $(NAME) 
	@echo cleaned the library and all .o files

re: fclean all

.PHONY: all bonus clean fclean re