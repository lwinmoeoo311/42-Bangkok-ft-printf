NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Wextra -Werror

CFILES = 	ft_printf.c 		\
			ft_utils.c			\
			ft_print_chars.c	\
			ft_print_num.c		\
			ft_print_unsigned.c	\
			ft_print_hex.c		\
			ft_print_pointer.c	\
			ft_putchar_fd.c		\
			ft_putnbr_fd.c		\
			ft_putstr_fd.c		\

OFILES = $(CFILES:.c=.o)

all: $(NAME)

$(NAME): $(OFILES)
	ar rcs $(NAME) $(OFILES) $(INCLUDES)

%.c: %.o
	$(CC) $(CFLAGS) $(OFILES) -c $< -o $@

clean:
	rm -f $(OFILES)

fclean: clean
	rm -f $(OFILES) $(NAME)

re: fclean all

.PHONY: all clean fclean re