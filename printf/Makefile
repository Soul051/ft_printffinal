
CC = gcc
CFLAGS = -Wall -Wextra -Werror
AR	= ar rcs
RM	= rm -f

NAME	= libftprintf.a
SRCS	= ft_printf.c\
			ft_putchar.c\
			ft_puthex.c\
			ft_putnbr.c\
			ft_putstr.c\
			ft_putptr.c\
			ft_putunsigned.c
        
OBJS	= $(SRCS:.c=.o)

all:$(NAME)

$(NAME) : $(OBJS)
	$(AR) $(NAME) $(OBJS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJS)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all fclean re